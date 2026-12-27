// 0x00426cc0 OPEN flags=/O2 size=151
// OPEN: DIFFERENT size differs: the object's function "?fn_00426cc0@S4@@QAEPAUS5@@PAU2@@Z" is 144 bytes, declared 151; DISTANCE order=49 size=7 slots=0 regs_local=11 regs_eval=3 bytes=121
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; int f30; int f34; S5 *fn_00426cc0(S5 *); };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int unk4; };
extern int g_00541d18;
int __stdcall fn_00426d60(S5 *, S6 *, int, int);
int fn_004915e0(int, int);

S5 *S4::fn_00426cc0(S5 *p1)
{
    int v0;
    S1 *v1;
    int v2;
    int v3;
    S2 *v4;
    S3 *v5;
    S6 loc16;
    S7 loc8;

    v0 = g_00541d18;
    v1 = ((S1 * (__stdcall *)(int))v0)((int)&loc8);
    v2 = v1->f0;
    v3 = v1->f4;
    this->f30 = v2;
    this->f34 = v1->f4;
    v4 = ((S2 * (__stdcall *)(int))v0)((int)&loc8);
    loc16.f0 = v4->f0;
    loc16.f4 = v4->f4;
    if (fn_004915e0(v2, v3)) {
        p1->f0 = v2;
        p1->f4 = v3;
        return p1;
    }
    v5 = ((S3 * (__stdcall *)(int))v0)((int)&loc8);
    fn_00426d60(p1, &loc16, v5->f0, v5->f4);
    return p1;
}
