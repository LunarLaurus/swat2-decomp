// GUESS: struct, field and type names are guesses by offset; offsets come from the old source pads, widths from the code reads.
#ifndef SW_LAYOUT_CLASS_H_H
#define SW_LAYOUT_CLASS_H_H

struct WaveC1
{
    int field_00;
    int field_04;
    WaveC1(int x0, int x1);
};

struct WaveC2
{
    int field_00;
    int field_04;
    int field_08;
    int field_0c;
    WaveC2(int x0, int x1, int x2, int x3);
};

struct WaveC3
{
    int field_00;
    int field_04;
    int field_08;
    int field_0c;
    int field_10;
    WaveC3(int x0, int x1, int x2, int x3, int x4);
};

struct WaveC4
{
    int field_00;
    WaveC4& operator=(const WaveC4& o);
};

struct WaveC5
{
    unsigned char unknown_00[0xa8];
    int field_a8;
    int field_ac;
    void fn_004cd230(int x0, int x1);
};

#endif
