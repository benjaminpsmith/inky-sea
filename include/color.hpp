#pragma once

enum class Color : uint8_t {

    BLACK   = 0b00,
    WHITE   = 0b01,
    YELLOW  = 0b10,
    RED     = 0b11
};

inline bool is_valid_color(Color color) {

    switch (color) {
        case Color::BLACK:
        case Color::WHITE:
        case Color::YELLOW:
        case Color::RED:
            return true;

        default:
            return false;
    }
}