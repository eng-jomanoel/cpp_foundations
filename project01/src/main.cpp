#include <iostream>
#include <memory>
#include "math_utils.hpp"

/*
int main() {
    int stack_val = 10;
    auto heap_val =  std::make_unique<int>(42);
    math::process_data(std::move(heap_val));
    //math::process_data(heap_val);
    if (!heap_val) {
         std::cout <<"heap_val is now empty. Ownership moved successfully!" << std::endl; 
    }

    return 0;
}*/

/* int main() {
    const size_t buffer_size = 5;

    auto audio_buffer = std::make_unique<int[]>(buffer_size);

    for (size_t i = 0; i < buffer_size; i++) {
        audio_buffer[i] = i * 10;
    }

    std::cout << "Audio buffer created on the heap. Passing to processor..." << std::endl;

    math::process_audio_buffer(std::move(audio_buffer), buffer_size);

//    std::cout << "Trying to access sample 0: " << audio_buffer[0] << std::endl;

    if (audio_buffer) {
        std::cout << audio_buffer[0] << std::endl;
    } else {
        std::cout << "Buffer is gone! It was moved." << std::endl;
    }

    return 0;
} */

int main() {
    auto my_frame = std::make_unique<audio::AudioFrame>();

    my_frame->sample_rate = 16000;
    my_frame->channels = 1;
    my_frame->samples = {0.5f, 0.2f, -0.1f};

    std::cout << "Main: AudioFrame prepared. Moving to engine..." << std::endl;

    audio::process_frame(std::move(my_frame));

    return 0;
}