// 0x0050f970 OPEN flags=/O2 size=823
// OPEN: DIFFERENT size differs: the object's function "?fn_0050f970@S2@@QAEHXZ" is 576 bytes, declared 823; DISTANCE order=151 size=247 slots=18 regs_local=11 regs_eval=16 bytes=407
// OPEN: tried: Reddington draft or search.
#include <string.h>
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
struct S1 { S3 *fn_00515b70(int); };
struct S2 { int unk0[189]; S3 *f2f4; int fn_0050f970(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[19]; S2 *f70; };
struct S4 { S1 *f0; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int unk4; int unk8; int unkc; int f10; short unk14; char unk16; unsigned char f17; int unk18; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int f28; };
struct S8 { int unk0[58]; S11 *fe8; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S10 { S12 *f0; };
struct S11 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S12 { int unk0[31]; int f7c; };
extern int g_00541e20;
extern int g_00546288;
extern int g_00546548;
extern int g_00575ca4;
extern int g_005caf98;
extern int g_005cafac;
extern int g_005d25c4;
S8 *fn_005027a0(void);
S1 *fn_005272b0(int);
int fn_005275de(void);
S9 *__stdcall fn_00527770(int);
int __stdcall fn_00527770(int, int);
int __stdcall fn_00527770(int, int, int, int, int, int, int);
int fn_00527776(void);
int __stdcall fn_0052777c(S1 *);
int fn_00527800(S4 *, int);
int fn_0052784e(void);
int __stdcall fn_0052784e(int, int, int, int, int, int);
int fn_00527890(void);
int __stdcall fn_005278a2(int);
int __stdcall fn_005278c0(int);
int __stdcall fn_00527a34(int);
int fn_00527a3a(void);
int __stdcall fn_00527a3a(int);
S10 *fn_00527a64(void);
int __stdcall fn_00527b24(int, int);
int __stdcall fn_00527b60(int);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S6 *);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S2::fn_0050f970(void)
{
    int v0;
    S1 *v1;
    S3 *v2;
    int v3;
    S4 loc84;
    S5 loc80;
    S6 loc72;
    S7 loc44;

    if (fn_00527a64()) {
        v0 = ((int (*)(void))fn_00527a64()->f0->f7c)();
    } else {
        v0 = 0;
    }
    v1 = fn_005272b0(0xcc);
    loc84.f0 = v1;
    loc44.f28 = 0;
    if (v1) {
        v2 = v1->fn_00515b70(0);
    } else {
        v2 = 0;
    }
    this->f2f4 = v2;
    v2->f70 = this;
    loc44.f28 = -1;
    fn_00527b24(0x23d, v0);
    fn_00527b60(0);
    memset((void *)&loc72, 0, 0x3c);
    loc72.f17 = 1;
    loc72.f10 = 0x2bc;
    loc72.f0 = 0x10;
    loc80.f4 = 0;
    loc80.f0 = (int)&g_00546548;
    strcpy((char *)&loc44, (char *)(v3 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    loc44.f28 = 1;
    fn_005278a2(CreateFontIndirectA(&loc72));
    if (g_005d25c4 == 0) {
        fn_0052777c((S1 *)&g_005cafac);
        SendMessageA(this->f2f4->f20, 0x30, &loc80 != 0 ? loc80.f4 : 0, 0);
        fn_00527776();
        // STAND-IN: unknown type, value read or written at +0x28, the structure is unknown
        *(char *)((char *)&loc44 + 40) = 2;
        fn_00527800(&loc84, (int)&g_005caf98);
        SendMessageA(fn_00527770(0x439)->f20, 0x30, &loc80 != 0 ? loc80.f4 : 0, 0);
        fn_0052777c(loc84.f0);
        fn_0052784e(0, 0x2e, 0x21, 0x64, 0x1e, 4);
        fn_00527770(0x492, 0);
        fn_00527a3a();
        fn_0052784e(0, 0, 0, 0xbe, 0x6e, 6);
        fn_00527b60(0);
        // STAND-IN: unknown type, value read or written at +0x28, the structure is unknown
        *(char *)((char *)&loc44 + 40) = 1;
        fn_005275de();
    } else {
        SendMessageA(this->f2f4->f20, 0x30, &loc80 != 0 ? loc80.f4 : 0, 0);
        SendMessageA(fn_00527770(0x439)->f20, 0x30, &loc80 != 0 ? loc80.f4 : 0, 0);
        fn_0052784e(0, 0, 0, 0x111, 0x8b, 0x42);
        fn_00527770(0x439, 0, 0x2d, 0x21, 0xbd, 0x12, 0x40);
        fn_0052784e();
        fn_00527770(0x492, 0, 0x5a, 0x48, 0x5a, 0x15, 0x40);
        fn_0052784e();
    }
    fn_00527a34(GetParent(fn_005027a0()->fe8->f20));
    fn_005278c0(0);
    InvalidateRect(this->f2f4->f20, 0, 1);
    fn_00527a3a(5);
    UpdateWindow(this->f2f4->f20);
    loc80.f0 = (int)&g_00546288;
    loc44.f28 = 3;
    return fn_00527890();
}
