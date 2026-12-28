// 0x00430690 OPEN flags=/O2 size=164
// OPEN: DIFFERENT size differs: the object's function "?fn_00430690@@YAHHH@Z" is 128 bytes, declared 164; DISTANCE order=28 size=36 slots=0 regs_local=0 regs_eval=0 bytes=104
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { unsigned short f0; short unk2; int f4; unsigned short f8; short unka; int fc; unsigned short f10; short unk12; int f14; unsigned short f18; short unk1a; };
int fn_00528170(void);

int fn_00430690(int p1, int p2)
{
    int v4;
    S1 loc32;
    S2 loc28;
    int v0;

    loc32.f0 = -0x5d;
    loc28.f0 = 0x1a4;
    loc28.f4 = -0x7d;
    loc28.f8 = 0x17b;
    loc28.fc = -0x788;
    loc28.f10 = 0x788;
    loc28.f14 = -0xe2;
    v0 = *(int *)((int)&loc32 + p1) * p2 / 0x64 + (unsigned short)*(short *)((int)&loc28 + p1 * 8);
    p1 = v4;
    p1 *= 8;
    p1 = v0;
    v4 = fn_00528170();
    if (p1 == 2) {
        v4 = fn_00528170();
    }
    if (p1 == 1) {
        v4 = v4 + v4;
    }
    return v4;
}
