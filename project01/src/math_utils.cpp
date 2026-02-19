#include "math_utils.hpp"
#include <iostream>

/*
namespace math {
//    void process_data(std::unique_ptr<int> data) {
//
//        std::cout << "Processing value on the heap: " << *data << std::endl;
//   }

    void process_audio_buffer(std::unique_ptr<int[]> buffer, size_t size) {
        std::cout << "Processing " << size << " samples of audio..." << std::endl;

        for (size_t i = 0; i < size; i++) {
            std::cout << "Sample " << i << ": " << buffer[i] << std::endl;
        }

    }
}*/

namespace audio {
    void process_frame(std::unique_ptr<AudioFrame> frame) {
        std::cout << "--- Audio Engine Processing ---" << std::endl;
        std::cout << "Sample Rate: " << frame->sample_rate << "Hz" << std::endl;
        std::cout << "Channels: " << frame->channels << std::endl;
        std::cout << "Number of samples: " << frame->samples.size() << std::endl;

        if (!frame->samples.empty()) {
            std::cout << "First sample value: " << frame->samples[0] << std::endl;
        }
    }
}