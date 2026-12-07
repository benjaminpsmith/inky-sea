#include "frame_buffer.hpp"
#include <algorithm>

// Constructors
FrameBuffer::FrameBuffer(uint16_t width, uint16_t height)
    : _width(width),
      _height(height),
      _buffer(static_cast<std::size_t>(width) * height, Color::WHITE) 
{
}

// Common Functions
bool FrameBuffer::set_pixel(uint16_t x, uint16_t y, Color pixel) {

    if (x >= _width || y >= _height)
        return false;

    // TODO: Add validation for pixel color (decided later e.g. b,w,y,r)
    if (!is_valid_color(pixel))
        return false;

    uint32_t index = y * _width + x;
    _buffer.at(index) = pixel;

    return true;
}

std::optional<Color> FrameBuffer::get_pixel(uint16_t x, uint16_t y) {

    if (x >= _width || y >= _height)
        return std::nullopt;

    uint32_t index = y * _width + x;
    return _buffer.at(index);
}

void FrameBuffer::clear(void) {

    std::fill(_buffer.begin(), _buffer.end(), Color::WHITE);
}

// Setters and Getters
uint16_t FrameBuffer::get_width(void) const {

    return _width;
}

uint16_t FrameBuffer::get_height(void) const {

    return _height;
}

const std::vector<Color>& FrameBuffer::get_buffer() const {
    
    return _buffer;
}