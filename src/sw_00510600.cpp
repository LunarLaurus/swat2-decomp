// 0x00510600 OPEN flags=/O2 size=459
// OPEN: DIFFERENT size differs: the object's function "?fn_00510600@S6@@QAEPAU1@XZ" is 352 bytes, declared 459; DISTANCE order=51 size=107 slots=2 regs_local=4 regs_eval=0 bytes=272
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int fn_004d14c0(void); };
struct S4 { int fn_0051b7a0(void); };
struct S5 { int fn_00489030(void); };
struct S6 { int f0; int unk4[21]; int f58; int unk5c; int unk60; int unk64; int unk68; int f6c; int unk70; int unk74; int f78; int unk7c; int unk80; int f84; int unk88; int unk8c; int unk90; int unk94; int f98; int unk9c; int unka0; int fa4; int unka8; int unkac; int unkb0; int unkb4; int fb8; int unkbc; int unkc0; int unkc4; int unkc8; int fcc; int fd0; int unkd4[20]; int f124; int f128; int f12c; int unk130[12]; int f160; int f164; int f168; int f16c; int f170; int f174; int f178; int f17c; int f180; int f184; int unk188; int f18c; int f190; int f194; int unk198[88]; int f2f8; S6 *fn_00510600(void); };
struct S7 { int unk0[306]; int f4c8; };
extern int g_0054101c;
extern int g_00541cb4;
extern int g_0054c5f0;
extern int g_00551a28;
extern S7 *g_005d2fa0;
extern int g_00646464;
int __stdcall fn_005277a0(int);
int __stdcall fn_005278a2(int);
extern "C" __declspec(dllimport) int __stdcall CreatePen(int, int, int);

S6 *S6::fn_00510600(void)
{
    S1 *v0;
    S2 *v1;

    ((int (*)(void))g_00541cb4)();
    v0 = (S1 *)((int)this + 0xbc);
    v0->f4 = 0;
    v0->f0 = (int)&g_0054c5f0;
    v1 = (S2 *)((int)this + 0xc4);
    v1->f4 = 0;
    v1->f0 = (int)&g_0054c5f0;
    this->fd0 = 0;
    this->fcc = (int)&g_0054c5f0;
    ((S3 *)((int)this + 0xd4))->fn_004d14c0();
    ((S3 *)((int)this + 0xec))->fn_004d14c0();
    ((S3 *)((int)this + 0x104))->fn_004d14c0();
    ((S4 *)((int)this + 0x138))->fn_0051b7a0();
    ((S4 *)((int)this + 0x14c))->fn_0051b7a0();
    fn_005277a0(0xa);
    ((S5 *)((int)this + 0x1c0))->fn_00489030();
    this->f0 = (int)&g_00551a28;
    this->fa4 = 1;
    g_005d2fa0->f4c8 = 0;
    this->f174 = 0;
    this->f178 = 0;
    this->f16c = 0;
    this->f180 = 0;
    this->f184 = 0;
    this->f18c = 0;
    this->f6c = 0;
    this->f78 = 0;
    this->f190 = 0;
    this->f194 = 0;
    this->f2f8 = 0;
    this->f98 = 0;
    fn_005278a2(CreatePen(0, 1, 0xafafaf));
    fn_005278a2(CreatePen(0, 1, (int)&g_00646464));
    fn_005278a2(CreatePen(0, 1, 0x3c3c3c));
    this->fb8 = 0;
    this->f58 = 0;
    this->f84 = 0;
    this->f170 = 0;
    this->f17c = 0;
    this->f124 = 0;
    this->f128 = 0;
    this->f164 = 0;
    this->f168 = 0;
    this->f160 = 0;
    this->f12c = 0x5477c;
    return this;
}
