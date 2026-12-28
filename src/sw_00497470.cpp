// 0x00497470 OPEN flags=/O2 size=207
// OPEN: DIFFERENT size differs: the object's function "?fn_00497470@S3@@QAEXHH@Z" is 176 bytes, declared 207; DISTANCE order=35 size=31 slots=0 regs_local=3 regs_eval=4 bytes=156
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8; int unkc; int f10; };
struct S2 { S6 *f0; };
struct S3 { void fn_00497470(int, int); int fn_004a33e0(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[114]; int f1c8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S6 { int unk0; int f4; };
extern int g_00541d80;
extern S5 *g_005d2fa0;
int fn_005275de(void);

void S3::fn_00497470(int p1, int p2)
{
    char *v0;
    S1 loc52;
    S4 loc32;

    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    strcpy((char *)&loc52, (char *)(v0 - 0));
    this->fn_004a33e0();
    loc52.f0 = 0x38;
    loc52.f4 = p1;
    loc52.f10 = g_005d2fa0->f1c8;
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    strcpy((char *)&loc32, v0 = (char *)(1 + strlen((const char *)p2) - 0));
    ((int (__stdcall *)(S1 *, int))((S2 * (*)(void))g_00541d80)()->f0->f4)(&loc52, 0x28);
    fn_005275de();
}
