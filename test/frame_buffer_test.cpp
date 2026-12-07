#include <iostream>
#include <cassert>

#include "frame_buffer.hpp"

int main(void)
{
    FrameBuffer fb(400, 300);

    assert(fb.get_width() == 400);
    assert(fb.get_height() == 300);

    assert(fb.set_pixel(10, 20, Color::RED));

    auto pixel = fb.get_pixel(10, 20);
    assert(pixel.has_value());
    assert(pixel.value() == Color::RED);

    assert(!fb.set_pixel(400, 20, Color::RED));
    assert(!fb.get_pixel(400, 20).has_value());

    fb.clear();

    pixel = fb.get_pixel(10, 20);
    assert(pixel.has_value());
    assert(pixel.value() == Color::WHITE);

    std::cout << "All frame_buffer tests have passed." << std::endl;

    return 0;
}
