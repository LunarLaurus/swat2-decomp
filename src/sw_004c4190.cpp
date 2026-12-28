// 0x004c4190 OPEN flags=/O2 size=410
// OPEN: DIFFERENT size differs: the object's function "?fn_004c4190@S2@@QAEXXZ" is 368 bytes, declared 410; DISTANCE order=48 size=42 slots=0 regs_local=2 regs_eval=5 bytes=252
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_00527614(int, S4 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[76]; S4 *f130; int unk134; int unk138; int unk13c; int unk140; int unk144; int unk148; int f14c; int unk150; int unk154; int unk158; int unk15c; int f160; int unk164[124]; S6 *f354; void fn_004c4190(void); int fn_004c4520(void); int fn_0050c120(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[109]; int f1b8; int unk1bc[171]; int f468; int unk46c; int unk470; int f474; int unk478[13]; S4 *f4ac; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[97]; int f184; int fn_004e4c90(int, int, int, int, int, int, int, int); int fn_004e4d40(int, int); };
struct S5 { S6 *fn_00446220(void); S4 *fn_004e49f0(void); };
struct S6 { int fn_00445100(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S7 { S5 *f0; int f4; int unk8; S4 *fc; int fn_00527bc6(int, int, int, int, int, int, int); };
extern int g_005ae810;
extern int g_005ae850;
extern int g_005aef28;
extern int g_005b0c08;
extern int g_005c27b0;
extern int g_005d29e8;
extern S3 *g_005d2fa0;
int fn_00406520(void);
int __stdcall fn_0050f7b0(int);
S5 *fn_005272b0(int);
int __stdcall fn_005277d6(int);

void S2::fn_004c4190(void)
{
    S3 *v0;
    S4 *v1;
    S5 *v3;
    S6 *v4;
    S5 *v5;
    S4 *v6;
    S3 *v7;
    S7 loc16;

    v0 = g_005d2fa0;
    if (!v0->f1b8) {
        v1 = (S4 *)1;
L004c41d0:
        if (!v1) {
            goto L004c42bc;
        }
        if (v0->f474 == 1) {
            goto L004c42bc;
        }
        this->f160 = 0x33;
        v3 = fn_005272b0(0xb0);
        loc16.f0 = v3;
        loc16.fc = 0;
        if (!v3) {
            goto L004c4210;
        }
        v4 = v3->fn_00446220();
    } else {
        v1 = (S4 *)((class CGame *)v0)->IsPlayerHost();
        v0 = g_005d2fa0;
        goto L004c41d0;
L004c4210:
        v4 = 0;
    }
    this->f354 = v4;
    v4->fn_00445100(0x19f);
    v5 = fn_005272b0(0x1c4);
    loc16.f0 = v5;
    loc16.fc = (S4 *)1;
    if (!v5) {
        v6 = 0;
    } else {
        v6 = v5->fn_004e49f0();
    }
    fn_005277d6((int)&g_005b0c08);
    v6->fn_004e4d40((int)&g_005d29e8, 4);
    v6->fn_004e4c90((int)&g_005ae810, 0x10, (int)&g_005c27b0, 0x173, (int)&g_005ae850, 0x17, (int)&g_005aef28, 0x58);
    v6->f184 = 0x4e20;
    v7 = g_005d2fa0;
    ((S1 *)((int)v7 + 0x460))->fn_00527614(v7->f468, v6);
L004c42bc:
    this->f14c = 0x186a0;
    this->fn_0050c120();
    this->fn_004c4520();
    fn_0050f7b0((&loc16)->fn_00527bc6(0x7cf, 9, 8, 0xb, 0x14, 0, -1));
    this->f130 = (S4 *)1;
    fn_00406520();
    g_005d2fa0->vf23();
    g_005d2fa0->f4ac = (S4 *)1;
}
