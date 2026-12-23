// GUESS: struct, field and type names are guesses by offset; offsets come from the old source pads, widths from the code reads.
#ifndef SW_LAYOUT_CLASS_B_H
#define SW_LAYOUT_CLASS_B_H

struct ObjGt8
{
    unsigned char unknown_00[0x8];
    int field_08;
};

struct ArrB1
{
    unsigned char unknown_00[0x2c];
    int* field_2c;
    int fn_004074d0(unsigned i);
};

struct ArrB2
{
    unsigned char unknown_00[0x4];
    int* field_4;
    int fn_0048a6d0(int i);
    void fn_0048a6b0(int i, int v);
};

struct ArrB3
{
    unsigned char unknown_00[0x8];
    int* field_8;
    int fn_0047df10(int i);
};

struct ArrB4
{
    unsigned char unknown_00[0x2d0];
    int* field_2d0;
    int fn_00507340(int i);
};

struct ArrB5
{
    unsigned char unknown_00[0x2f0];
    int* field_2f0;
    int fn_00507350(int i);
};

struct ArrB6
{
    unsigned char unknown_00[0x310];
    int* field_310;
    int fn_00507360(int i);
};

struct ArrB7
{
    unsigned char unknown_00[0x330];
    int* field_330;
    int fn_00507370(int i);
};

struct ArrB8
{
    unsigned char unknown_00[0x350];
    int* field_350;
    int fn_00507380(int i);
};

struct ArrB9
{
    unsigned char unknown_00[0x370];
    int* field_370;
    int fn_00507390(int i);
};

struct ArrB10
{
    unsigned char unknown_00[0x3a0];
    int* field_3a0;
    int fn_0050f370(int i);
};

#endif
