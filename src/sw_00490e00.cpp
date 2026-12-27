// 0x00490e00 OPEN flags=/O2 size=766
// OPEN: DIFFERENT size differs: the object's function "?fn_00490e00@S5@@QAEHPAUS6@@@Z" is 528 bytes, declared 766; DISTANCE order=153 size=238 slots=1 regs_local=6 regs_eval=36 bytes=376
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
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
typedef struct S16 S16;
typedef struct S17 S17;
struct S1 { int f0; };
struct S2 { int unk0; S2 *f4; };
struct S3 { S7 *f0; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual int vf25(int, int, int, int); };
struct S5 { int unk0[16]; S16 *f40; int unk44; int unk48; int unk4c; S17 *f50; int unk54; int unk58; int unk5c; S7 *f60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; unsigned char f80; char unk81; short unk82; int f84; int fn_00490e00(S6 *); };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int f20; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S8 { int unk0; S8 *f4; };
struct S9 { int f0; int f4; int f8; S8 *fc; };
struct S10 { int f0; S8 *f4; };
struct S11 { int f0; int unk4; int unk8; };
struct S12 { int f0; int f4; int f8; int fc; };
struct S13 { int f0; };
struct S14 { int f0; int unk4; int unk8; int fc; int unk10; int f14; };
struct S15 { int unk0[114]; int f1c8; };
struct S16 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S17 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00546d38;
extern int g_00585cdc;
extern int g_005d2f9c;
extern S15 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);
int fn_005275de(void);
int __stdcall fn_0052776a(S9 *);
int fn_00527776(void);
int __stdcall fn_0052783c(int);
int __stdcall fn_00527842(int, int);
int fn_00527890(void);
int __stdcall fn_005278a2(int);
int fn_00527a1c(void);
S8 *__stdcall fn_00527a22(int, S8 *);
int __stdcall fn_00527a28(int);
int fn_00527a2e(void);
int __stdcall fn_00527b66(int);
int __stdcall fn_00527b6c(int);
int fn_00527ba8(void);
int fn_00527d64(void);
int __stdcall fn_00527d6a(int);
extern "C" __declspec(dllimport) int __stdcall BitBlt(int, int, int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall CopyRect(S12 *, S1 *);
extern "C" __declspec(dllimport) int __stdcall CreateCompatibleBitmap(int, int, int);
extern "C" __declspec(dllimport) int __stdcall CreateCompatibleDC(int);
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S12 *, S2 *);

int S5::fn_00490e00(S6 *p1)
{
    int v0;
    S1 *v1;
    int v2;
    S2 *v3;
    int v5;
    S7 *v6;
    S4 *v7;
    int v8;
    int v9;
    int v10;
    S8 *v11;
    S9 loc84;
    S10 loc68;
    S4 loc60;
    S11 loc56;
    S12 loc44;
    S13 loc28;
    S14 loc24;

    fn_00527a2e();
    v0 = fn_00527a28(p1->f18);
    if (v0 == 0) {
        fn_005051b0((int)&g_00585cdc, v0, v0, v0, v0);
    }
    fn_00527a2e();
    fn_00527a28(CreateCompatibleDC(&loc28 != 0 ? loc24.f0 : 0));
    fn_0052783c(fn_00527842(g_005d2f9c, 0));
    fn_00527776();
    fn_0052776a(&loc84);
    v1 = (S1 *)((int)p1 + 0x1c);
    v2 = p1->f20;
    loc84.f4 = ((int (*)(void))this->f50->f20)() + v1->f0 + 6;
    CopyRect(&loc44, v1);
    loc68.f4 = 0;
    loc68.f0 = (int)&g_00546d38;
    fn_005278a2(CreateCompatibleBitmap(loc24.f0, loc44.f8 - loc44.f0, loc44.fc - loc44.f4));
    loc84.fc = fn_00527a22(loc56.f0, &loc68 != 0 ? loc68.f4 : 0);
    fn_0052783c(fn_00527842(g_005d2f9c, 0));
    loc84.f8 = fn_00527b6c((int)this + 0x78);
    v3 = (S2 *)((int)this + 0x70);
    if (!v3) {
    } else {
        v3 = v3->f4;
    }
    FillRect(loc56.f0, &loc44, v3);
    if (g_005d2fa0->f1c8) {
        v5 = 0x25c4a47;
    } else {
        v5 = 0x22c403b;
    }
    fn_00527d6a(v5);
    if (this->f80) {
        fn_00527b66(0x200ff00);
        v6 = this->f60;
        v7 = &loc60;
        v8 = v1->f0;
        v9 = p1->f20;
    } else {
        v6 = ((S3 *)((int)this + 0x50))->f0;
        v7 = &loc60;
        v8 = v1->f0;
        v9 = p1->f20;
    }
    ((int (__stdcall *)(S4 *, int, int))v6->f1c)(v7, v8, v9);
    if (this->f84 != -1) {
        ((int (__stdcall *)(S4 *, int, int))this->f40->f1c)(&loc60, v1->f0 + 1, p1->f20 + 1);
    }
    v10 = loc84.f0;
    (&loc60)->vf25(loc84.f4, v2 + 0xa, v10, *(int *)((char *)v10 - 8));
    BitBlt(loc24.f0, loc44.f0, loc44.f4, loc44.f8, loc44.fc, &loc60 != 0 ? loc56.f0 : 0, 0, 0, 0xcc0020);
    fn_00527b6c(loc84.f8);
    v11 = loc84.fc;
    if (!v11) {
    } else {
        v11 = v11->f4;
    }
    fn_00527a22(loc56.f0, v11);
    fn_00527890();
    fn_00527ba8();
    fn_00527d64();
    loc68.f0 = (int)&g_00546288;
    fn_00527890();
    loc68.f0 = (int)&g_00541ed0;
    fn_005275de();
    fn_00527a1c();
    loc24.f14 = -1;
    return fn_00527a1c();
}
