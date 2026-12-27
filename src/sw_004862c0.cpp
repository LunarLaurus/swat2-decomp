// 0x004862c0 OPEN flags=/O2 size=125
// OPEN: DIFFERENT size differs: the object's function "?fn_004862c0@@YGXHHH@Z" is 64 bytes, declared 125; DISTANCE order=29 size=61 slots=0 regs_local=2 regs_eval=0 bytes=47
// OPEN: tried: Reddington draft or search.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[20]; int f50; int unk54; int f58; };
extern int g_00541ae8;
extern int g_00585b20;
int fn_005275de(void);
int fn_00527776(void);

void __stdcall fn_004862c0(int p1, int p2, int p3)
{
    S1 loc96;
    S2 loc92;

L004862c0:
    memset((void *)&loc92, 0, 0x50);
    loc96.f0 = 0;
    fn_00527776();
    loc92.f58 = 0;
    ((int (*)(int, int, int, int))g_00541ae8)(p1, (int)&g_00585b20, p2, p3);
    fn_005275de();
    return;
}
