// 0x00486440 OPEN flags=/O2 /GX size=389
// OPEN: DIFFERENT size differs: the object's function "?fn_00486440@S3@@QAEHPAUS4@@@Z" is 336 bytes, declared 389; DISTANCE order=52 size=53 slots=3 regs_local=5 regs_eval=13 bytes=210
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
class CGame;
class __declspec(dllimport) CGame { public: void FlushServer(void); };
struct S1 { int fn_00406d10(int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); virtual int vf9(void); int unk4[86]; S7 *f15c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[115]; S8 *f1f0; int fn_00486440(S4 *); };
struct S4 { S2 *fn_00506420(void); };
struct S5 { int unk0[58]; S6 *fe8; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00515140(void); };
struct S7 { int unk0[189]; S8 *f2f4; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_0045b170(S8 *); };
struct S10 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S11 { S12 *f0; };
struct S12 { int unk0[24]; int f60; };
extern int g_00541a88;
extern int g_00541e4c;
extern int g_005d2090;
extern S8 *g_005d23dc;
extern S9 *g_005d23ec;
extern S10 *g_005d25d4;
extern S2 *g_005d2fa0;
int fn_004797d0(void);
S5 *fn_005027a0(void);
S4 *fn_005272b0(int);
S11 *__stdcall fn_00527a34(int);
int __stdcall fn_00527a3a(S8 *);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, S8 *, S8 *);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S3::fn_00486440(S4 *p1)
{
    S5 *v0;
    S6 *v1;
    S2 *v2;
    S7 *v3;
    S8 *v4;
    S2 *v5;
    S4 *v6;
    S2 *v7;

    v0 = fn_005027a0();
    v1 = v0->fe8;
    UpdateWindow(v1->f20);
    fn_004797d0();
    g_005d2fa0->vf9();
    if (p1) {
        ((class CGame *)g_005d2fa0)->FlushServer();
    }
    g_005d2fa0->vf8();
    ((int (*)(void))fn_00527a34(GetParent(g_005d23dc->f20))->f0->f60)();
    g_005d23dc = 0;
    fn_00527a34(GetParent(g_005d25d4->f20));
    fn_00527a3a(0);
    g_005d23ec->fn_0045b170(0);
    fn_00527a34(GetParent(g_005d23ec->f20));
    fn_00527a3a(0);
    v1->fn_00515140();
    v2 = g_005d2fa0;
    v3 = v2->f15c;
    if (v3) {
        v4 = v3->f2f4;
        if (v4) {
            v4->vf24();
            v3->f2f4 = 0;
        }
    }
    ((S1 *)&g_005d2090)->fn_00406d10(1);
    this->f1f0 = 0;
    KillTimer(this->f20, 0x64);
    v5 = g_005d2fa0;
    if (v5) {
        v5->vf1(1);
    }
    v6 = fn_005272b0(0x57c);
    p1 = v6;
    if (!v6) {
        v7 = 0;
L00486588:
        g_005d2fa0 = v7;
        ((int (*)(S2 *))g_00541a88)(v7);
        return PostMessageA(this->f20, 0x40a, 0, 0);
    }
    v7 = v6->fn_00506420();
    goto L00486588;
}
