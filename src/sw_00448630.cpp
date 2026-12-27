// 0x00448630 OPEN flags=/O2 size=421
// OPEN: DIFFERENT size differs: the object's function "?fn_00448630@S1@@QAEPAU1@HHHHHHDHHDD@Z" is 384 bytes, declared 421; DISTANCE order=83 size=37 slots=0 regs_local=6 regs_eval=6 bytes=316
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; int f70; unsigned char f74; unsigned char f75; unsigned char f76; unsigned char f77; unsigned char f78; unsigned char f79; short unk7a; int f7c; int f80; int f84; int f88; int f8c; int f90; int f94; int f98; S1 *fn_00448630(int, int, int, int, int, int, char, int, int, char, char); int fn_00448840(int, int, int, int); int fn_0048ce30(void); };
struct S2 { int f0; int f4; int f8; int fc; int f10; int unk14; int f18; };
extern int g_00541e54;
extern int g_00546b90;
extern int g_00576410;
extern int g_00576414;
extern int g_00576418;
extern int g_0057641c;
extern int g_005d2328;
int fn_0051b690(S1 *, int, int);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int __stdcall fn_005279f8(int, int, S2 *, int, int);
int fn_00527a10(void);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S2 *);

S1 *S1::fn_00448630(int p1, int p2, int p3, int p4, int p5, int p6, char p7, int p8, int p9, char p10, char p11)
{
    S1 *v0;
    int v1;
    int v2;
    S2 loc28;

    v0 = this;
    this->fn_0048ce30();
    this->f74 = p7;
    this->f80 = p2;
    loc28.f0 = p2;
    this->f88 = p4;
    loc28.f8 = p2 + 1;
    this->f84 = p3;
    this->f77 = p10;
    loc28.f4 = p3;
    loc28.f18 = 0;
    this->f0 = (int)&g_00546b90;
    this->f70 = 0;
    this->f75 = 0;
    this->f76 = 0;
    this->f79 = 0;
    this->f7c = p8;
    this->f78 = p11;
    this->f8c = 0;
    this->f90 = 0;
    this->f94 = 0;
    this->f98 = 0;
    loc28.fc = p3 + 1;
    fn_005279f8((int)&g_005d2328, 0x4000000b, &loc28, p1, p4);
    this->fn_00448840(*(int *)((int)&g_00576410 + ((p8 + (p9 + p8 * 2)) << 4)), *(int *)((int)&g_00576414 + ((p8 + (p9 + p8 * 2)) << 4)), *(int *)((int)&g_00576418 + ((p8 + (p9 + p8 * 2)) << 4)), *(int *)((int)&g_0057641c + ((p8 + (p9 + p8 * 2)) << 4)));
    fn_00527a10();
    if (p10) {
        GetClientRect(this->f20, &loc28);
        v1 = this->f80;
        this->f80 = v1 - ((loc28.f8 - loc28.f0) >> 1);
        fn_0052784e(0, v1 - ((loc28.f8 - loc28.f0) >> 1), this->f84, 0, 0, 1);
    }
    if (p11 == 0) {
        GetClientRect(this->f20, &loc28);
        v2 = this->f84;
        this->f84 = this->f84 + (loc28.f4 - loc28.fc);
        fn_0052784e(0, this->f80, v2 + (loc28.f4 - loc28.fc), 0, 0, 1);
    }
    fn_0051b690(this, p5, p6);
    return this;
}
