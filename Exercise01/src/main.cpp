extern "C" {
    #include <libavformat/avformat.h>
}

#include <iostream>
#include <memory>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "Usage: ./audio_conv <input_file>" << std::endl;
        return 1;
    }

    auto deleter = [](AVFormatContext* ctx) {
        if (ctx) {
            std::cout << "[Cleaning up FFmpeg context...]" << std::endl;
            avformat_close_input(&ctx);
        }
    };

    std::string filename = argv[1];

    std::unique_ptr<AVFormatContext, decltype(deleter)> format_ptr(nullptr, deleter);

    AVFormatContext* temp_ctx = nullptr;
    if (avformat_open_input(&temp_ctx, argv[1], nullptr, nullptr) !=0) {
        std::cerr << "Could not open file." << std::endl;
        return 1;
    }

    format_ptr.reset(temp_ctx);

    if (avformat_find_stream_info(format_ptr.get(), nullptr) < 0) {
        std::cerr << "Could not find stream info." << std::endl;
        return 1;
    }

    std::cout << "Format: " << format_ptr->iformat->long_name << std::endl;
    std::cout << "Duration: " << format_ptr->duration / AV_TIME_BASE << " seconds." << std::endl;

    return 0;

} 