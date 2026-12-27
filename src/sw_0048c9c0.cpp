// 0x0048c9c0 OPEN flags=/O2 size=1109
// OPEN: DIFFERENT size differs: the object's function "?fn_0048c9c0@S1@@QAEHXZ" is 832 bytes, declared 1109; DISTANCE order=125 size=277 slots=0 regs_local=13 regs_eval=2 bytes=582
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[42]; int fcc; int fn_0048c9c0(void); };
struct S2 { int f0; int unk4; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int f8; };
struct S5 { int f0; int f4; int f8; int fc; };
struct S6 { int f0; int f4; int f8; int fc; int fn_0048c450(S1 *); };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(int, int, S6 *, int); int f4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; };
extern int g_00541074;
extern int g_00541e1c;
extern int g_00541e44;
extern int g_00541ed0;
extern int g_00546288;
extern int g_0057a974;
extern int g_00646464;
int fn_0048c510(S7 *, int, int, int, int, int);
int fn_005275de(void);
int fn_00527890(void);
int __stdcall fn_00527896(int);
int __stdcall fn_0052789c(int);
int __stdcall fn_005279ce(int, int);
int __stdcall fn_005279d4(S4 *, int, int);
S2 *__stdcall fn_005279da(S2 *);
int __stdcall fn_005279e0(int, int, int);
int fn_00527a40(void);
int __stdcall fn_00527a46(int);
int __stdcall fn_00527a4c(S1 *);
int __stdcall fn_00527b66(int);
S3 *__stdcall fn_00527bc0(S4 *, int);
int fn_00527d82(void);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S5 *);
extern "C" __declspec(dllimport) int __stdcall InflateRect(S5 *, int, int);
extern "C" __declspec(dllimport) int __stdcall IsWindowVisible(int);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S5 *, int, int);
extern "C" __declspec(dllimport) int __stdcall Rectangle(int, int, int, int, int);

int S1::fn_0048c9c0(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    S3 *v4;
    int v5;
    S4 loc108;
    S2 loc96;
    S2 loc88;
    S2 loc80;
    S2 loc72;
    S5 loc64;
    S6 loc48;
    S7 loc32;

L0048c9c0:
    fn_00527a4c(this);
    fn_005279e0(0, 1, 0xafafaf);
    fn_005279e0(0, 1, (int)&g_00646464);
    fn_005279e0(0, 1, 0x3c3c3c);
    fn_005279e0(0, 1, 0);
    GetWindowRect(this->f20, &loc64);
    OffsetRect(&loc64, -loc64.f0, -loc64.f4);
    loc108.f8 = fn_00527a46(5);
    v0 = fn_005279da(&loc72);
    fn_005279d4(&loc108, loc64.f0 + 1, loc64.fc - 3);
    fn_005279ce(loc64.f0 + 1, loc64.f4 + 1);
    fn_005279ce(loc64.f8 - 2, loc64.f4 + 1);
    fn_005279da(&loc88);
    fn_00527890();
    fn_005279d4(&loc108, loc64.f8 - 2, loc64.f4 + 1);
    fn_005279ce(loc64.f8 - 2, loc64.fc - 2);
    fn_005279ce(loc64.f0, loc64.fc - 2);
    fn_005279da(&loc96);
    fn_00527890();
    fn_005279d4(&loc108, loc64.f8 - 1, loc64.f4);
    fn_005279ce(loc64.f8 - 1, loc64.fc - 1);
    fn_005279ce(loc64.f0 - 1, loc64.fc - 1);
    fn_005279da(&loc80);
    fn_00527890();
    fn_005279d4(&loc108, loc64.f0, loc64.fc - 2);
    fn_005279ce(loc64.f0, loc64.f4);
    fn_005279ce(loc64.f8 - 1, loc64.f4);
    fn_005279d4(&loc108, loc64.f0 + 2, GetSystemMetrics(4) + loc64.f4 + 3);
    fn_005279ce(loc64.f8 - 2, GetSystemMetrics(4) + loc64.f4 + 3);
    InflateRect(&loc64, -2, -2);
    Rectangle(loc32.f4, loc64.f0, loc64.f4, loc64.f8, loc64.fc);
    InflateRect(&loc64, -1, -1);
    Rectangle(loc32.f4, loc64.f0, loc64.f4, loc64.f8, loc64.fc);
    fn_005279da(v0);
    fn_00527890();
    (&loc48)->fn_0048c450(this);
    v1 = loc48.f4;
    v2 = loc48.f0;
    fn_0048c510(&loc32, v2, v1, loc48.f8 - v2, loc48.fc - v1, 0xc8);
    if (!this->fcc) {
        goto L0048cd81;
    }
L0048ccf0:
    if (!fn_00527d82()) {
        goto L0048cd81;
    }
L0048ccff:
    if (!IsWindowVisible(this->f20)) {
        goto L0048cd81;
    }
L0048cd0d:
    fn_00527b66(0x798d8);
    v3 = fn_00527896(1);
    loc48.f8 -= 0xa;
    v4 = fn_00527bc0(&loc108, (int)&g_0057a974);
    v5 = v4->f0;
    (&loc32)->vf28(v5, *(int *)((char *)v5 - 8), &loc48, 0x26);
    fn_005275de();
    fn_00527896(v3);
L0048cd81:
    fn_0052789c(loc108.f8);
    loc96.f0 = (int)&g_00546288;
    fn_00527890();
    loc88.f0 = (int)&g_00546288;
    loc96.f0 = (int)&g_00541ed0;
    fn_00527890();
    loc88.f0 = (int)&g_00541ed0;
    loc80.f0 = (int)&g_00546288;
    fn_00527890();
    loc80.f0 = (int)&g_00541ed0;
    loc72.f0 = (int)&g_00546288;
    fn_00527890();
    loc72.f0 = (int)&g_00541ed0;
    return fn_00527a40();
}
