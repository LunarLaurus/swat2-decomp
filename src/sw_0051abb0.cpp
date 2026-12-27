// 0x0051abb0 MATCH flags=/O2 size=44
#include <stdio.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; int fc; S1 *fn_0051abb0(int, int); };
struct S2 { int f0; };
extern S2 *g_00541c28;
extern unsigned int g_00552108;

S1 *S1::fn_0051abb0(int p1, int p2)
{
    this->f4 = p1;
    this->fc = 0;
    this->f0 = (int)&g_00552108;
    this->f8 = p2 + g_00541c28->f0;
    return this;
}
