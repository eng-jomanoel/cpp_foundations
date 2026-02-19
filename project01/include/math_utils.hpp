#ifndef MATH_UTILS_HPP
#define MATH_UTILS_HPP

#include <memory>
#include <vector>
//#include <cstddef>

/*
namespace math {
    // void process_data(std::unique_ptr<int> data);
    void process_audio_buffer(std::unique_ptr<int[]> buffer, size_t size);
}*/

namespace audio {
    struct AudioFrame {
        int sample_rate;
        int channels;
        std::vector<float> samples;
    };
    
    void process_frame(std::unique_ptr<AudioFrame> frame);
}

#endif