// 0x00448150 OPEN flags=/O2 size=936
// OPEN: DIFFERENT size differs: the object's function "?fn_00448150@S2@@QAEHPAUS3@@@Z" is 736 bytes, declared 936; DISTANCE order=213 size=200 slots=0 regs_local=12 regs_eval=16 bytes=592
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
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { int unk0[18]; int f48; int fn_00448150(S3 *); };
struct S3 { int unk0; int unk4; int unk8; int unkc; unsigned char f10; char unk11; short unk12; int unk14; int f18; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual S7 *vf12(S7 *); virtual int vf13(int); virtual int vf14(int); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual int vf28(int, int, S1 *, int); int f4; };
struct S5 { int unk0[12]; int f30; int f34; int f38; int unk3c[13]; int f70; };
struct S6 { int f0; S7 *f4; int f8; };
struct S7 { int f0; int unk4; int fn_00448500(void); };
struct S8 { int f0; int f4; };
struct S9 { int f0; int unk4; int unk8; int unkc; int f10; short unk14; char unk16; unsigned char f17; int unk18; };
struct S10 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; };
extern int g_00541e18;
extern int g_00541e1c;
extern int g_00541e64;
extern int g_00541ed0;
extern int g_00546288;
extern int g_00546548;
extern int g_00575ca4;
extern int g_005d2f9c;
int fn_00447eb0(S4 *, int, int, int, int, int, int);
int fn_005275de(void);
int __stdcall fn_0052776a(S6 *);
int fn_00527776(void);
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int fn_00527890(void);
int __stdcall fn_00527896(int);
int __stdcall fn_005278a2(int);
S4 *__stdcall fn_005279fe(int);
int __stdcall fn_00527a04(int);
extern "C" __declspec(dllimport) int __stdcall CopyRect(S1 *, int);
extern "C" __declspec(dllimport) int __stdcall CreateFontIndirectA(S9 *);
extern "C" __declspec(dllimport) int __stdcall DrawFocusRect(int, S1 *);
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S1 *, int);
extern "C" __declspec(dllimport) int __stdcall InflateRect(S1 *, int, int);
extern "C" __declspec(dllimport) int __stdcall OffsetRect(S1 *, int, int);

int S2::fn_00448150(S3 *p1)
{
    S4 *v0;
    int v1;
    int v2;
    int v4;
    S1 *v6;
    int v7;
    int v8;
    int v9;
    int v10;
    S5 *v11;
    int v12;
    int v13;
    S6 loc132;
    S7 loc120;
    S8 loc112;
    S1 loc104;
    S1 loc88;
    S9 loc72;
    S10 loc44;

    fn_00527a04(0x2a8a0a0);
    fn_00527776();
    v0 = fn_005279fe(p1->f18);
    loc132.f8 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    fn_0052776a(&loc132);
    memset((void *)&loc72, 0, 0x3c);
    loc72.f17 = 1;
    loc72.f10 = 0x190;
    loc72.f0 = 0xf;
    strcpy((char *)&loc44, (char *)(v1 - (strlen((const char *)(int)&g_00575ca4) + 1)));
    (&loc120)->fn_00448500();
    loc120.f0 = (int)&g_00546548;
    fn_005278a2(CreateFontIndirectA(&loc72));
    loc132.f4 = v0->vf12(&loc120);
    v0->vf13(0x2a8a0a0);
    fn_00527896(1);
    if (this->f48 != 0) {
        goto L0044846e;
    }
    v2 = (int)p1 + 0x1c;
    CopyRect(&loc104, v2);
    CopyRect(&loc88, v2);
    if (!(p1->f10 & 1)) {
        fn_00447eb0(v0, loc104.f0, loc104.f4, loc104.f8, loc104.fc, 0x2000000, 0x2d0d0d0);
        v4 = g_00541e1c;
        InflateRect(&loc104, -1, -1);
        fn_00447eb0(v0, loc104.f0, loc104.f4, loc104.f8, loc104.fc, 0x2706868, 0x2a8a0a0);
        v6 = &loc104;
        v7 = -1;
        v8 = -1;
L004483a4:
        ((int (__stdcall *)(S1 *, int, int))v4)(v6, v7, v8);
        FillRect(v0->f4, &loc104, &loc112 != 0 ? loc112.f4 : 0);
        ((int (__stdcall *)(S1 *, int, int))v4)(&loc104, -1, -1);
        if (p1->f10 & 0x10) {
            DrawFocusRect(v0->f4, &loc104);
        }
        // STAND-IN: unknown type, value read or written at +0x10, the structure is unknown
        v9 = *(int *)((char *)p1 + 16);
        if (!(v9 & 4)) {
            if (v9 & 1) {
                OffsetRect(&loc88, 1, 1);
            }
            v11 = (S5 *)*(int *)v0;
            v12 = 0x2000000;
L00448451:
            ((int (__stdcall *)(int))v11->f38)(v12);
            v13 = loc132.f0;
            v0->vf28(v13, *(int *)((char *)v13 - 8), &loc88, 0x25);
L0044846e:
            v0->vf12(loc132.f4);
            fn_00527890();
            fn_0052783c(loc132.f8, 0);
            loc120.f0 = (int)&g_00546288;
            fn_00527890();
            loc120.f0 = (int)&g_00541ed0;
            fn_005275de();
            loc112.f0 = (int)&g_00546288;
            return fn_00527890();
        }
        OffsetRect(&loc88, 1, 1);
        v0->vf14(0x2d0d0d0);
        v10 = loc132.f0;
        v0->vf28(v10, *(int *)((char *)v10 - 8), &loc88, 0x25);
        OffsetRect(&loc88, -1, -1);
        v11 = (S5 *)*(int *)v0;
        v12 = 0x2706868;
        goto L00448451;
    }
    fn_00447eb0(v0, loc104.f0, loc104.f4, loc104.f8, loc104.fc, 0x2d0d0d0, 0x2000000);
    v4 = g_00541e1c;
    InflateRect(&loc104, -1, -1);
    fn_00447eb0(v0, loc104.f0, loc104.f4, loc104.f8, loc104.fc, 0x2a8a0a0, 0x2706868);
    v6 = &loc104;
    v7 = -1;
    v8 = -1;
    goto L004483a4;
}
