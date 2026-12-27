// 0x0050a910 OPEN flags=/O2 size=313
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a910@S5@@QAEXPAUS6@@@Z" is 272 bytes, declared 313; DISTANCE order=26 size=41 slots=0 regs_local=2 regs_eval=8 bytes=190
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
struct S1 { int fn_00406d10(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { virtual void vf0(void); virtual int vf1(int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); int unk4[275]; int f450; void fn_0050a910(S6 *); };
struct S6 { S4 *fn_00506420(void); };
struct S7 { int unk0[58]; S8 *fe8; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[93]; S11 *f198; S12 *f19c; S13 *f1a0; };
struct S9 { S14 *f0; };
struct S10 { S15 *f0; };
struct S11 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S12 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S13 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S14 { int unk0[24]; int f60; };
struct S15 { int unk0[31]; int f7c; };
extern int g_00541a88;
extern int g_005d2090;
extern S4 *g_005d2fa0;
S7 *fn_005027a0(void);
S6 *fn_005272b0(int);
S9 *__stdcall fn_00527a34(int);
S10 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(int, int, int, int);

void S5::fn_0050a910(S6 *p1)
{
    S7 *v0;
    S8 *v1;
    S2 *v2;
    S3 *v3;
    S6 *v4;
    S4 *v5;
    int v6;

    if (this->f450 == 0) {
        v0 = fn_005027a0();
        v1 = v0->fe8;
        v1->f19c->vf24();
        v1->f198->vf24();
        v1->f1a0->vf24();
        ((int (*)(void))fn_00527a34(GetParent(v1->f20))->f0->f60)();
    }
    ((S1 *)&g_005d2090)->fn_00406d10(0);
    if (!p1) {
        v6 = -1;
    } else {
        if (fn_00527a64()) {
            v2 = ((S2 * (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v2 = 0;
        }
        KillTimer(v2->f20, 0x64);
        this->vf8();
        if (fn_00527a64()) {
            v3 = ((S3 * (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v3 = 0;
        }
        PostMessageA(v3->f20, 0x40a, 0, 0);
        if (g_005d2fa0) {
            g_005d2fa0->vf1(1);
        }
        v4 = fn_005272b0(0x57c);
        p1 = v4;
        if (v4) {
            v5 = v4->fn_00506420();
        } else {
            v5 = 0;
        }
        g_005d2fa0 = v5;
        ((int (*)(S4 *))g_00541a88)(v5);
        v6 = -1;
    }
}
