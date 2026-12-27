// 0x0044d780 OPEN flags=/O2 size=718
// OPEN: DIFFERENT size differs: the object's function "?fn_0044d780@S8@@QAEPAU1@HH@Z" is 576 bytes, declared 718; DISTANCE order=72 size=142 slots=0 regs_local=5 regs_eval=13 bytes=410
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); int fn_004d14c0(void); };
struct S2 { int fn_004caf70(void); };
struct S3 { int fn_004cd100(void); };
struct S4 { int fn_0051b7a0(void); };
struct S5 { int unk0[49]; int fc4; };
struct S6 { int unk0[50]; int fc8; };
struct S7 { int unk0[51]; int fcc; };
struct S8 { int f0; int unk4[27]; int f70; int f74; int f78; int f7c; int f80; int f84; int unk88[12]; S11 *fb8; int unkbc[17]; int f100; int f104; int f108; int f10c; int f110; int f114; int f118; int unk11c; int f120; int f124; int f128; int f12c; int unk130; int f134; int unk138[87]; unsigned char f294; char unk295; short unk296; int f298; int f29c; int unk2a0; int unk2a4; int unk2a8; int unk2ac; int unk2b0; int f2b4; S8 *fn_0044d780(int, int); int fn_005049a0(int, int); };
struct S9 { int f0; };
struct S10 { S12 *f0; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S12 { int unk0[31]; int f7c; };
extern int g_00541070;
extern S9 *g_00541ae0;
extern int g_00541c40;
extern int g_00546270;
extern int g_00546548;
extern int g_005476a0;
extern int g_00572a44;
extern int g_00575ca4;
extern int g_005776ac;
extern int g_005776b8;
extern int g_005776c8;
extern int g_005776d4;
extern int g_005776dc;
extern S8 *g_005d23e0;
int __stdcall fn_005278a2(int);
S10 *fn_00527a64(void);
int __stdcall fn_00527b24(int, int);
extern "C" __declspec(dllimport) int __stdcall CreateFontA(int, int, int, int, int, int, int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);
void fn_00444042(void);

S8 *S8::fn_0044d780(int p1, int p2)
{
    S5 *v0;
    S6 *v1;
    S7 *v2;

    this->fn_005049a0(0x1c2, p1);
    this->f70 = (int)&g_00546548;
    this->f74 = 0;
    this->f7c = 0;
    this->f78 = (int)&g_00546548;
    this->f84 = 0;
    this->f80 = (int)&g_00546548;
    ((S1 *)((int)this + 0x88))->fn_004d14c0();
    ((S1 *)((int)this + 0xa0))->fn_004d14c0();
    ((S1 *)((int)this + 0xb8))->fn_004d14c0();
    ((S1 *)((int)this + 0xd0))->fn_004d14c0();
    this->f104 = 0;
    this->f100 = (int)&g_00546270;
    this->f10c = 0;
    this->f108 = (int)&g_00546270;
    this->f114 = 0;
    this->f110 = (int)&g_00546270;
    ((S2 *)((int)this + 0x138))->fn_004caf70();
    ((S3 *)((int)this + 0x1e0))->fn_004cd100();
    ((S4 *)((int)this + 0x2a0))->fn_0051b7a0();
    this->f0 = (int)&g_005476a0;
    g_005d23e0 = this;
    this->f134 = p2;
    this->f118 = g_00541ae0->f0;
    if (fn_00527a64()) {
        v0 = ((S5 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v0 = 0;
    }
    this->f120 = v0->fc4;
    if (fn_00527a64()) {
        v1 = ((S6 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v1 = 0;
    }
    this->f124 = v1->fc8;
    if (fn_00527a64()) {
        v2 = ((S7 * (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v2 = 0;
    }
    this->f128 = v2->fcc;
    this->f12c = ((int (*)(int, int, int))g_00541c40)((int)&g_00572a44, (int)&g_005776dc, 0);
    fn_005278a2(CreateFontA(0x1e, 0xa, 0, 0, 0, 0, 0, 0, 1, 4, 0, 3, 2, (int)&g_005776d4));
    fn_005278a2(CreateFontA(0x16, 6, 0, 0, 0, 0, 0, 0, 1, 4, 0, 3, 2, (int)&g_005776d4));
    fn_005278a2(CreateFontA(0xf, 0, 0, 0, 0, 0, 0, 0, 1, 4, 0, 3, 2, (int)&g_00575ca4));
    ((S1 *)((int)this + 0x88))->vf5((int)&g_005776c8);
    ((S1 *)((int)this + 0xa0))->vf5((int)&g_005776b8);
    ((int (__stdcall *)(int))this->fb8->f14)((int)&g_005776ac);
    fn_005278a2(CreateSolidBrush(0));
    fn_005278a2(CreateSolidBrush(0xbf00));
    fn_005278a2(CreateSolidBrush((int)fn_00444042));
    this->f294 = 0;
    this->f298 = 0;
    this->f29c = 0;
    this->f2b4 = 0;
    fn_00527b24(0x1c2, p1);
    return this;
}
