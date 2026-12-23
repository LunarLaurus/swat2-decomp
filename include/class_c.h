// GUESS: struct, field and type names are guesses by offset; offsets come from the old source pads, widths from the code reads.
#ifndef SW_LAYOUT_CLASS_C_H
#define SW_LAYOUT_CLASS_C_H

struct ObjF4
{
    unsigned char unknown_00[0xf4];
    int field_f4;
    int fn_00442850() const;
};

struct ObjF100
{
    unsigned char unknown_00[0x100];
    int field_100;
    int fn_00442b30() const;
};

struct ObjF434
{
    unsigned char unknown_00[0x434];
    int field_434;
    int fn_005086e0() const;
};

struct ObjF4BC
{
    unsigned char unknown_00[0x4bc];
    int field_4bc;
    int fn_00509260() const;
};

struct ObjSet2C
{
    unsigned char unknown_00[0x2c];
    int field_2c;
    void fn_0043c1a0(int v);
};

struct ObjSet70
{
    unsigned char unknown_00[0x70];
    int field_70;
    void fn_0047cd80(int v);
};

struct ObjSet44
{
    unsigned char unknown_00[0x44];
    int field_44;
    void fn_004e4d40(int a, int b);
};

struct ObjCounter
{
    unsigned char unknown_00[0xa8];
    int field_a8;
    void fn_0050cff0();
};

#endif
