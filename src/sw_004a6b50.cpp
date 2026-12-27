// 0x004a6b50 OPEN flags=/O2 size=788
// OPEN: DIFFERENT size differs: the object's function "?fn_004a6b50@S1@@QAEHHHH@Z" is 624 bytes, declared 788; DISTANCE order=197 size=164 slots=6 regs_local=6 regs_eval=6 bytes=412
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
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_004a6b50(int, int, int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual S3 *vf12(S3 *); int f4; int f8; };
struct S3 { int f0; int f4; };
struct S4 { int f0; };
struct S5 { int f0; };
struct S6 { int f0; };
struct S7 { int f0; };
struct S8 { int f0; int unk4; };
struct S9 { int f0; int unk4; int unk8; int unkc; int f10; short unk14; char unk16; unsigned char f17; int unk18; };
struct S10 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; };
struct S11 { int unk0[114]; int f1c8; };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00546548;
extern int g_00575ca4;
extern int g_00577708;
extern int g_00586c40;
extern int g_00586c44;
extern int g_00586c48;
extern S11 *g_005d2fa0;
int __stdcall fn_0050b540(int, S5 *);
int fn_005275de(void);
int fn_00527776(void);
int fn_005277dc(void);
int fn_00527800(int, int, int);
int fn_00527890(void);
int __stdcall fn_005278a2(int);
int __stdcall fn_005278ba(S4 *);
int __stdcall fn_005278ea(int);
S2 *__stdcall fn_005279fe(int);
int __stdcall fn_00527b30(int);
int __stdcall fn_00527bae(int);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S9 *);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPointA(int, int, int, S8 *);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_004a6b50(int p1, int p2, int p3)
{
    int v0;
    S2 *v1;
    S3 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S4 loc104;
    S5 loc100;
    S3 loc88;
    S8 loc80;
    S9 loc72;
    S10 loc44;

    fn_00527776();
    fn_00527776();
    fn_00527776();
    fn_00527776();
    fn_005277dc();
    fn_005277dc();
    fn_005277dc();
    fn_005277dc();
    fn_0050b540(p1, &loc100);
    fn_005278ea((int)&g_00586c48);
    memset((void *)&loc72, 0, 0x3c);
    loc72.f17 = 1;
    loc72.f10 = 0x2bc;
    loc72.f0 = 0x10;
    loc88.f4 = 0;
    loc88.f0 = (int)&g_00546548;
    strcpy((char *)&loc44, (char *)(v0 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    fn_005278a2(CreateFontIndirectA(&loc72));
    SendMessageA(this->f20, 0x30, &loc88 != 0 ? loc88.f4 : 0, 0);
    v1 = fn_005279fe(GetDC(this->f20));
    v2 = v1->vf12(&loc88);
    v3 = loc100.f0;
    GetTextExtentPointA(v1->f8, v3, *(int *)((char *)v3 - 8), &loc80);
    fn_00527890();
    v1->vf12(v2);
    ReleaseDC(this->f20, v1->f4);
    v4 = loc100.f0;
    v5 = *(int *)((char *)v4 - 8);
    if (v5 <= 0xf) {
        if (loc80.f0 >= 0x60) {
            goto L004a6ced;
        }
        v6 = (int)&g_00586c44;
    } else {
L004a6ced:
        if (v5 == 0x10) {
            fn_00527bae(0x20);
        }
        v6 = (int)&g_00586c40;
    }
    fn_005278ea(v6);
    if ((unsigned int)(p2 - 1) > 12) {
        goto L004a6d99;
    }
    switch (p2) {
    case 1:
        goto L004a6d20;
    case 2:
        if (!g_005d2fa0->f1c8) {
            v7 = 0xeff9;
            goto L004a6d90;
        }
        v7 = 0xf172;
        goto L004a6d90;
    case 3:
        v7 = 0xeffa;
        goto L004a6d90;
    case 4:
        v7 = 0xeffb;
        goto L004a6d90;
    case 5:
        v7 = 0xeffe;
        goto L004a6d90;
    case 6:
        v7 = 0xefff;
        goto L004a6d90;
    case 7:
        v7 = 0xf000;
        goto L004a6d90;
    case 8:
        v7 = 0xeffc;
        goto L004a6d90;
    case 9:
        v7 = 0xeffd;
        goto L004a6d90;
    case 0xa:
        v7 = 0xf001;
        goto L004a6d90;
    case 0xb:
        v7 = 0xf002;
        goto L004a6d90;
    case 0xc:
        v7 = 0xf003;
        goto L004a6d90;
    case 0xd:
        v7 = 0xf004;
L004a6d90:
        fn_00527b30(v7);
L004a6d99:
        fn_005278ba(&loc104);
        fn_00527800(p3, (int)&g_00577708, loc100.f0);
        loc88.f0 = (int)&g_00546288;
        fn_00527890();
        loc88.f0 = (int)&g_00541ed0;
        fn_005275de();
        fn_005275de();
        fn_005275de();
        return fn_005275de();
    }
L004a6d20:
    v7 = 0xeff8;
    goto L004a6d90;
}
