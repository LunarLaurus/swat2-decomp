// 0x004e5360 MATCH flags=/O2 size=21
#include <stdio.h>
typedef struct S1 S1;
struct S1 { int unk0[31]; int f7c; unsigned short fn_004e5360(int); };

unsigned short S1::fn_004e5360(int p1)
{
    // STAND-IN: unknown type, value read or written at +0x1c, the structure is unknown
    return ((int (*)(S1 *))*(int *)((char *)(this->f7c + p1 * 32) + 28))(this);
}
