// 0x0045d380 OPEN flags=/O2 size=436
// OPEN: DIFFERENT size differs: the object's function "?fn_0045d380@S2@@QAEXPAUS3@@PAUS4@@HH@Z" is 416 bytes, declared 436; DISTANCE order=69 size=20 slots=3 regs_local=9 regs_eval=20 bytes=305
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[196]; int f334; int f338; int f33c; void fn_0045d380(S3 *, S4 *, int, int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); virtual int vf14(int); int f4; int f8; };
struct S4 { int unk0; int f4; int f8; int unkc; int unk10; int f14; };
struct S5 { int f0; };
struct S6 { int f0; int f4; };
struct S7 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int f18; };
struct S8 { int fn_00507310(short); int fn_00508620(int); int fn_00508710(int); };
extern int g_00541ed0;
extern int g_00546288;
extern int g_00577708;
extern S8 *g_005d2fa0;
int fn_00477af0(S3 *, int, int, int, int);
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(S5 *, int, int);
int fn_00527890(void);
int __stdcall fn_00527a04(int);
extern "C" __declspec(dllimport) int __stdcall FillRect(int, S1 *, int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S7 *);
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPointA(int, int, int, S6 *);

void S2::fn_0045d380(S3 *p1, S4 *p2, int p3, int p4)
{
    unsigned char v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S1 *v5;
    S5 loc40;
    S6 loc36;
    S7 loc28;

L0045d380:
    fn_00527776();
    loc28.f18 = 0;
    v0 = 1;
    GetClientRect(this->f20, &loc28);
    v1 = p2->f8;
    if (v1 <= 0) {
        goto L0045d409;
    }
    v2 = 0;
L0045d3cc:
    if (!g_005d2fa0->fn_00508620(g_005d2fa0->fn_00508710(g_005d2fa0->fn_00507310(((short *)p2->f4)[v2])))) {
        goto L0045d404;
    }
L0045d3fd:
    v2 += 1;
    if (v2 < v1) {
        goto L0045d3cc;
    }
L0045d402:
    goto L0045d409;
L0045d404:
    v0 = 0;
L0045d409:
    fn_00527800(&loc40, (int)&g_00577708, p2->f14);
    v4 = loc40.f0;
    GetTextExtentPointA(p1->f8, v4, *(int *)((char *)v4 - 8), &loc36);
    v5 = (S1 *)((int)this + 0x330);
    this->f338 = loc36.f0 + p3;
    v5->f0 = p3;
    this->f334 = p4;
    this->f33c = loc36.f4 + p4;
    if (!v0) {
        goto L0045d4de;
    }
L0045d472:
    fn_00527a04(0x2ffffff);
    p1->vf13(0x2ffffff);
    p1->vf14(0x2000000);
    FillRect(p1->f4, v5, &loc36 != 0 ? loc36.f4 : 0);
    loc36.f0 = (int)&g_00546288;
    fn_00527890();
    loc36.f0 = (int)&g_00541ed0;
L0045d4de:
    fn_00477af0(p1, p3, p4, loc40.f0, loc28.f8 - 5);
    p1->vf13(0x2000000);
    p1->vf14(0x200fa00);
    fn_005275de();
    return;
}
