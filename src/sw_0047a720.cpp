// 0x0047a720 OPEN flags=/O2 size=115
// OPEN: DIFFERENT size differs: the object's function "?fn_0047a720@@YAHPAUS3@@@Z" is 112 bytes, declared 115; DISTANCE order=5 size=3 slots=0 regs_local=2 regs_eval=0 bytes=91
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
extern int g_00541c14;
extern int g_00541d18;

int fn_0047a720(S3 *p1)
{
    int v0;
    int v2;
    int v3;
    S2 loc16;
    S1 loc8;

    v0 = g_00541d18;
    ((int (__stdcall *)(S1 *))v0)(&loc8);
    ((int (__stdcall *)(S2 *))v0)(&loc16);
    v3 = p1->f20;
    v2 = ((int (*)(int, int, int, int))g_00541c14)(loc8.f0, loc8.f4, loc16.f0, loc16.f4);
    if (p1->f20 > v2) {
        v2 = v3 - v2;
        goto L0047a76f;
    }
    v2 -= p1->f20;
L0047a76f:
    if (v2 > 0xb4) {
        v2 = 0x168 - v2;
    }
    return v2 <= (p1->f24 >> 1);
}
