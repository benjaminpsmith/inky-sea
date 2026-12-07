#pragma once

#include "inky_display.hpp"

class InkyWHat : InkyDisplay {


    private:
        std::vector<uint8_t> _packed_bits;
    protected:
    public:

    private:
        bool pack_bits(void);

    protected:
    public:
        InkyWHat(uint16_t width, uint16_t height);
};