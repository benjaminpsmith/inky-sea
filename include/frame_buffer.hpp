#pragma once

#include <stdbool.h>
#include <cstdint>
#include <optional>
#include <vector>
#include "color.hpp"

class FrameBuffer {

    // Member Variables
    private:
        const uint16_t _width;
        const uint16_t _height;
        std::vector<Color> _buffer;
    protected:
    public:

    // Member Functions
    private:

    protected:

    public:
    
        // Constructors
        FrameBuffer(uint16_t width, uint16_t height);

        // Common Functions
        bool set_pixel(uint16_t x, uint16_t y, Color pixel);

        std::optional<Color> get_pixel(uint16_t x, uint16_t y);

        void clear(void);

        // Setters and Getters
        uint16_t get_width(void) const;

        uint16_t get_height(void) const;

        const std::vector<Color>& get_buffer() const;
};