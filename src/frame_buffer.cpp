#include "frame_buffer.hpp"
#include "color.hpp"

FrameBuffer(uint8_t width, uint8_t height) {

    _width = width;
    _height = height;

    buffer.assign((_width * _height), 0);
}

bool set_pixel(uint16_t x, uint16_t y, uint8_t pixel) {

    if (x >= _width || y >= _height)
        return false;

    // TODO: Add validation for pixel color (decided later e.g. b,w,y,r)

    uint32_t index = y * _width + x;
    _buffer.at(index) = pixel;

    return true;
}



bool FrameBuffer::set_width(uint16_t width) {

    this.width = width;
}

uint16_t FrameBuffer::get_width(void) {

    return this.width;
}

bool FrameBuffer::set_height(uint16_t height) {

    this.height = height;
}

uint16_t FrameBuffer::get_height(void) {

    return this.height;
}

bool FrameBuffer::clear(void) {


}