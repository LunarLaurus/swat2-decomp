// GUESS: struct, field and type names are guesses by offset; offsets come from the old source pads, widths from the code reads.
#ifndef SW_LAYOUT_CLASS_J_H
#define SW_LAYOUT_CLASS_J_H

struct ObjJInner
{
    unsigned char unknown_00[0x28];
    int field_28;
};

struct ObjJ46ea0
{
    unsigned char unknown_00[0x24];
    unsigned char field_24;
    unsigned char unknown_25[0x3];
    ObjJInner* field_28;
    int fn_00446ea0();
};

#endif
