cmake_minimum_required(VERSION 3.10)
project(AudioConverter)

set(CMAKE_CXX_STANDARD 20)

find_package(PkgConfig REQUIRED)

pkg_check_modules(AVFORMAT REQUIRED libavformat)
pkg_check_modules(AVCODEC REQUIRED libavcodec)
pkg_check_modules(AVUTIL REQUIRED libavutil)
pkg_check_modules(SWRESAMPLE REQUIRED libswresample)

include_directories(include ${AVFORMAT_INCLUDE_DIRS} ${AVCODED_INCLUDE_DIRS} ${AVUTIL_INCLUDE_DIRS} ${SWRESAMPLE_INCLUDE_DIRS})

add_executable(audio_conv src/main.cpp)

target_link_libraries(audio_conv ${AVFORMAT_LIBRARIES} ${AVCODED_LIBRARIES} ${AVUTIL_LIBRARIES} ${SWRESAMPLE_LIBRARIES})