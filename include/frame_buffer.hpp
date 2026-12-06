#pragma once

#include <stdbool.h>
#include <cstdint>

class FrameBuffer {

    // Member Variables
    private:
        uint16_t _width  = 0;
        uint16_t _height = 0;
        std::vector<uint8_t> _buffer;
    protected:
    public:

    // Member Functions
    private:

    protected:

    public:
    
        // Constructors
        FrameBuffer(uint8_t width, uint8_t height);

        // Common Functions
        bool set_pixel(uint16_t x, uint16_t y, uint8_t pixel);



        // Setters and Getters
        bool set_width(uint16_t width);

        uint16_t get_width(void);

        bool set_height(uint16_t height);

        uint16_t get_height(void);
}