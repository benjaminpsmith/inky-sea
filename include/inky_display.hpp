#pragma once

#include "frame_buffer.hpp"
#include "color.hpp"

class InkyDisplay {

    private:
        std::vector<Color> _valid_colors;

    protected:
        FrameBuffer _fb;

    public:

    private:

    protected:

        InkyDisplay(
            uint16_t width, 
            uint16_t height, 
            std::vector<Color> validColors
        ) 
            :  _fb(width, height),
              _valid_colors(std::move(validColors))
        {
        }

        virtual std::pair<std::uint16_t, std::uint16_t> get_resolution() {

            // Use the internal values of the frame buffer, or
            // later implement an internal inky display store
            return {_fb.get_width(), _fb.get_height()};
        }

        virtual bool set_pixel(uint16_t x, uint16_t y, Color pixel) {

            return _fb.set_pixel(x, y, pixel);
        };

        virtual void orient() const = 0;

        virtual ~InkyDisplay() = default;

    public:
};