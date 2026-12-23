// GUESS: struct, field and type names are guesses by offset; offsets come from the old source pads, widths from the code reads.
#ifndef SW_LAYOUT_CLASS_E_H
#define SW_LAYOUT_CLASS_E_H

struct ObjEInner
{
    unsigned char unknown_00[0x8];
    int field_08;
};

struct ObjEOuter
{
    unsigned char unknown_00[0x8];
    ObjEInner* field_08;
    int field_0c;
};

struct ObjEP
{
    unsigned char unknown_00[0x40];
    int field_40;
    unsigned char unknown_44[0x18];
    int field_5c;
};

struct ObjEOwner
{
    unsigned char unknown_00[0x2c0];
    ObjEP* field_2c0;
    int fn_0045cf10();
};

struct ObjEArr
{
    unsigned char unknown_00[0x8];
    int field_08[7];
    void fn_004730c0();
};

#endif
