// GUESS: struct, field and type names are guesses by offset; offsets come from the old source pads, widths from the code reads.
#ifndef SW_LAYOUT_CLASS_A_H
#define SW_LAYOUT_CLASS_A_H

struct LeafA
{
    unsigned char unknown_00[0xa4];
    int field_a4;
    unsigned char unknown_a8[0xc];
    int field_b4;
    unsigned char unknown_b8[0x20];
    int field_d8;
    unsigned char unknown_dc[0x4];
    int field_e0;
    int field_e4;
    int field_e8;
    int field_ec;
    int field_f0;
    int field_f4; // OPEN: old W10S_f0 declares unsigned char here; unit 0x4f8390 reads int32, no unit reads it as a byte.
    int field_f8;
    int field_fc;
    int field_100;
    unsigned char unknown_104[0x8];
    int field_10c;
    int field_110;
    unsigned char unknown_114[0xc];
    int field_120;
    int field_124;
    unsigned char unknown_128[0x194];
    int field_2bc;
    int field_2c0;
    unsigned char unknown_2c4[0x8];
    int field_2cc;
    unsigned char unknown_2d0[0x84];
    int field_354;
    unsigned char unknown_358[0xb0];
    int field_408;
    unsigned char unknown_40c[0x18];
    unsigned char field_424;
};

struct RootA
{
    unsigned char unknown_00[0x15c];
    LeafA* field_15c;
};

#endif
