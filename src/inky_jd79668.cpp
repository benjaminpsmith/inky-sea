#include "inky_jd79668.hpp"

InkyWHat::InkyWHat(uint16_t width, uint16_t height) 
    : InkyDisplay(width, height, {Color::BLACK, Color::WHITE, Color::YELLOW, Color::RED}),
      _packed_bits(static_cast<std::size_t>(width) * height, 0)
{
}

bool InkyWHat::pack_bits(void) {

    const auto& pixels = _fb.get_buffer();

    if ((pixels.size() % 4U) != 0)
        return false;

    if ((pixels.size() / 4) > _packed_bits.size())
        return false;
    
    for(std::size_t j = 0; j < _packed_bits.size(); j++) {

        std::size_t i = j * 4U;

        uint8_t p1 = ((uint8_t)pixels.at(i + 0) & 0b11);
        uint8_t p2 = ((uint8_t)pixels.at(i + 1) & 0b11);
        uint8_t p3 = ((uint8_t)pixels.at(i + 2) & 0b11);
        uint8_t p4 = ((uint8_t)pixels.at(i + 3) & 0b11);

        uint8_t pp = 0;
        pp = (p1 << 6) |
             (p2 << 4) |
             (p3 << 2) |
             (p4 << 0);
    
        _packed_bits.at(j) = pp;
    }

    return true;
}