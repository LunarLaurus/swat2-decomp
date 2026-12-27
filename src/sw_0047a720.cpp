// 0x0047a720 OPEN flags=/O2 size=115
// OPEN: DIFFERENT size differs: the object's function "?fn_0047a720@@YAHPAUS3@@@Z" is 112 bytes, declared 115; DISTANCE order=21 size=3 slots=0 regs_local=4 regs_eval=1 bytes=88
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };
extern int g_00541c14;
extern int g_00541d18;

int fn_0047a720(S3 *p1)
{
    int v0;
    int v2;
    int v3;
    int v4;
    S2 loc16;
    S1 loc8;

    v0 = g_00541d18;
    ((int (__stdcall *)(S1 *))v0)(&loc8);
    ((int (__stdcall *)(S2 *))v0)(&loc16);
    v2 = ((int (*)(int, int, int, int))g_00541c14)(loc8.f0, loc8.f4, loc16.f0, loc16.f4);
    v3 = p1->f20;
    if (v3 > v2) {
        v4 = v3 - v2;
    } else {
        v4 = v2 - v3;
    }
    if (v4 <= 0xb4) {
    } else {
        v4 = 0x168 - v4;
    }
    return v4 <= (p1->f24 >> 1);
}
