// 0x0048b4f0 OPEN flags=/O2 size=896
// OPEN: DIFFERENT size differs: the object's function "?fn_0048b4f0@S2@@QAEXPAUS1@@@Z" is 688 bytes, declared 896; DISTANCE order=163 size=208 slots=0 regs_local=6 regs_eval=25 bytes=492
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
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; int unk60; int unk64; int unk68; int unk6c; S3 *f70; int fn_0048aa10(S7 *, int, S1 *); void fn_0048b4f0(S1 *); int fn_0048b870(S7 *); int fn_0048b9c0(S7 *); int fn_0048c270(S7 *, int, S1 *); int fn_0048c3a0(S7 *, int, S1 *); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(S9 *, int, int); virtual int vf8(void); virtual S1 *vf9(void); };
struct S4 { int unk0; S4 *f4; };
struct S5 { int f0; S4 *f4; };
struct S6 { int f0; S4 *f4; };
struct S7 { int f0; };
struct S8 { int f0; int unk4; int unk8; };
struct S9 { int f0; };
struct S10 { int f0; int unk4; int unk8; };
struct S11 { int f0; int f4; int f8; int fc; int f10; int unk14; int unk18; };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00546d38;
extern int g_005d2f9c;
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int fn_00527890(void);
int __stdcall fn_005278a2(int);
int fn_00527a1c(void);
S4 *__stdcall fn_00527a22(int, S4 *);
int __stdcall fn_00527a28(int);
int fn_00527a2e(void);
int fn_00527ba8(void);
int __stdcall fn_00527f0e(int);
extern "C" __declspec(dllimport) int __stdcall BitBlt(int, int, int, int, S1 *, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall CreateCompatibleBitmap(int, int, S1 *);
extern "C" __declspec(dllimport) int __stdcall CreateCompatibleDC(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S11 *);
extern "C" __declspec(dllimport) int __stdcall PatBlt(int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall RealizePalette(int);
extern "C" __declspec(dllimport) int __stdcall StretchBlt(int, int, int, int, S1 *, int, int, int, int, S1 *, int);

void S2::fn_0048b4f0(S1 *p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;
    int v5;
    int v6;
    int v7;
    S3 *v8;
    int v9;
    S3 *v10;
    S1 *v12;
    S4 *v14;
    int v16;
    int v17;
    int v18;
    S3 *v19;
    S4 *v20;
    S5 loc76;
    S6 loc68;
    S7 loc60;
    S8 loc56;
    S9 loc44;
    S10 loc40;
    S11 loc28;

    GetClientRect(this->f20, &loc28);
    v0 = loc28.fc;
    v1 = loc28.f4;
    v2 = loc28.f8;
    v3 = loc28.f0;
    v4 = (S1 *)(v0 - v1);
    v5 = v2 - v3;
    fn_00527a2e();
    fn_00527a2e();
    if (p1 == 0) {
        v6 = 0;
    } else {
        v6 = p1->f4;
    }
    fn_00527a28(CreateCompatibleDC(v6));
    if (p1 == 0) {
        v7 = 0;
    } else {
        v7 = p1->f4;
    }
    fn_00527a28(CreateCompatibleDC(v7));
    v8 = this->f70;
    if (v8) {
        v9 = v8->vf8();
    } else {
        v9 = 0x64;
    }
    v10 = this->f70;
    if (v10) {
        v12 = p1;
        p1 = v10->vf9();
    } else {
        v12 = p1;
        p1 = (S1 *)0x64;
    }
    loc68.f4 = 0;
    loc68.f0 = (int)&g_00546d38;
    loc76.f4 = 0;
    loc76.f0 = (int)&g_00546d38;
    fn_005278a2(CreateCompatibleBitmap(v12->f4, v5, v4));
    fn_005278a2(CreateCompatibleBitmap(v12->f4, v9, p1));
    v14 = fn_00527a22(loc56.f0, &loc68 != 0 ? loc68.f4 : 0);
    v20 = fn_00527a22(loc40.f0, &loc76 != 0 ? loc76.f4 : 0);
    v16 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    v17 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    v18 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    RealizePalette(v12->f4);
    v19 = this->f70;
    if (v19) {
        v19->vf7(&loc44, 0, 0);
    } else {
        PatBlt(loc40.f0, 0, 0, 0x64, 0x64, 0xff0062);
    }
    fn_00527f0e(3);
    StretchBlt(loc56.f0, 0, 0, v5, v4, &loc44 != 0 ? loc40.f0 : 0, 0, 0, v9, p1, 0xcc0020);
    fn_0052783c(v16, 0);
    if (!v20) {
    } else {
        v20 = v20->f4;
    }
    fn_00527a22(loc40.f0, v20);
    fn_00527890();
    fn_00527ba8();
    if (this->f44) {
        this->fn_0048c270(&loc60, v5, v4);
    }
    this->fn_0048c3a0(&loc60, v5, v4);
    this->fn_0048aa10(&loc60, v5, v4);
    if (this->f5c) {
        this->fn_0048b870(&loc60);
    }
    this->fn_0048b9c0(&loc60);
    BitBlt(v12->f4, 0, 0, v5, v4, &loc60 != 0 ? loc56.f0 : 0, 0, 0, 0xcc0020);
    fn_0052783c(v18, 0);
    fn_0052783c(v17, 0);
    if (!v14) {
    } else {
        v14 = v14->f4;
    }
    fn_00527a22(loc56.f0, v14);
    fn_00527890();
    fn_00527ba8();
    loc76.f0 = (int)&g_00546288;
    fn_00527890();
    loc68.f0 = (int)&g_00546288;
    loc76.f0 = (int)&g_00541ed0;
    fn_00527890();
    loc68.f0 = (int)&g_00541ed0;
    fn_00527a1c();
    fn_00527a1c();
}
