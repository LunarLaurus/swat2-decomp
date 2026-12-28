// 0x0050ca70 OPEN flags=/O2 /GX size=709
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ca70@S2@@QAEXPAUS1@@H@Z" is 544 bytes, declared 709; DISTANCE order=174 size=165 slots=2 regs_local=8 regs_eval=3 bytes=419
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CMap;
class COverlayObj;
class __declspec(dllimport) COverlayObj { public: void CopyToMap(class CMap *, int, int); void RestoreMap(class CMap *); };
struct S1 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(void); virtual int vf11(void); virtual int vf12(int, int); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual int vf18(int); virtual int vf19(int); virtual int vf20(int); int unk4[16]; int f44; int unk48; int f4c; int unk50[47]; int f10c; int f110; int f114; int f118; int f11c; int f120; int fn_00442860(int, int); int fn_00442980(S3 *); };
struct S2 { void fn_0050ca70(S1 *, int); };
struct S3 { int f0; S1 *f4; int f8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; S1 *f20; int fn_00412230(S1 *, S1 *, int); S1 *fn_00442580(void); int fn_0048a640(void); int fn_00515f60(S1 *, S3 *, int); int fn_00520f80(int); };
struct S4 { int unk0[85]; S6 *f154; };
struct S5 { S1 *f0; };
struct S6 { int unk0[11]; int f2c; };
extern int g_00542428;
extern int g_00542fc8;
extern int g_005d2328;
extern S4 *g_005d2fa0;
int __stdcall fn_0050f380(S1 *);
S3 *fn_005272b0(int);
int __stdcall fn_005277a0(int);
S5 *__stdcall fn_005278d8(S1 *);
int __stdcall fn_00527b18(S1 *, int);
int __stdcall fn_00527d0a(S1 *);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S2::fn_0050ca70(S1 *p1, int p2)
{
    S2 *v0;
    S1 *v1;
    S3 *v2;
    S3 *v3;
    int v4;
    S1 *v5;
    S3 *v6;
    S3 *v7;
    S1 *v8;
    S1 *v9;
    S3 *v10;
    S3 *v11;
    S3 *v12;
    int v13;
    S3 *v14;
    int v15;
    S3 *v16;
    int v17;
    int v18;
    int v19;

L0050ca70:
    v0 = this;
    if ((char)!_mbscmp(p1->f10c, (int)&g_005d2328) != 0) {
        goto L0050cd20;
    }
L0050cab8:
    if (!p1->f4c) {
        goto L0050cb77;
    }
L0050cac5:
    v1 = p1;
    p1 = 0;
    if (!fn_00527b18(p1, (int)&p1)) {
        goto L0050cd20;
    }
L0050cae4:
    if (!p2) {
        goto L0050cb35;
    }
L0050caf0:
    v2 = fn_005272b0(0x28);
    if (!v2) {
        goto L0050cb11;
    }
L0050cb00:
    v2->f4 = 0;
    v2->f1c = 0;
    v2->f20 = 0;
    v2->f0 = (int)&g_00542428;
    v3 = v2;
    goto L0050cb13;
L0050cb11:
    v3 = 0;
L0050cb13:
    v3->f4 = (S1 *)9;
    v3->f8 = 0x7f;
    v3->f20 = v1;
    p1->fn_00442980(v3);
    p1->vf11();
    goto L0050cb4a;
L0050cb35:
    fn_00527d0a(v1);
    if (!p1) {
        goto L0050cb4a;
    }
L0050cb41:
    p1->vf1(1);
L0050cb4a:
    v4 = fn_0050f380(v1);
    if (!v4) {
        goto L0050cd20;
    }
L0050cb5a:
    ((class COverlayObj *)v4)->RestoreMap((class CMap *)g_005d2fa0->f154->f2c);
    goto L0050cd20;
L0050cb77:
    v5 = p1;
    p1 = (S1 *)((int)this + 0x3c4);
    if (fn_00527b18(p1, (int)&p2) != 0) {
        goto L0050cd20;
    }
L0050cb94:
    v6 = fn_005272b0(0x11c);
    v7 = v6;
    v8 = 0;
    if (!v6) {
        v9 = 0;
        goto L0050cbb6;
    }
L0050cbad:
    v9 = v6->fn_00442580();
L0050cbb6:
    v10 = fn_005272b0(0x1c);
    v7 = v10;
    if (!v10) {
        goto L0050cbed;
    }
L0050cbda:
    fn_005277a0(0xa);
    v10->f0 = (int)&g_00542fc8;
    v11 = v10;
    goto L0050cbef;
L0050cbed:
    v11 = 0;
L0050cbef:
    v8 = (S1 *)-1;
    v12 = fn_005272b0(0x20);
    v7 = v12;
    if (!v12) {
        goto L0050cc1d;
    }
L0050cc10:
    v13 = v12->fn_00412230(v9, v5, 0x16);
    goto L0050cc1f;
L0050cc1d:
    v13 = 0;
L0050cc1f:
    v8 = (S1 *)-1;
    v11->fn_00520f80(v13);
    v14 = fn_005272b0(8);
    v7 = v14;
    if (!v14) {
        goto L0050cc50;
    }
L0050cc45:
    v15 = v14->fn_0048a640();
    goto L0050cc52;
L0050cc50:
    v15 = 0;
L0050cc52:
    v16 = fn_005272b0(0x28);
    v7 = v16;
    if (!v16) {
        goto L0050cc80;
    }
L0050cc74:
    v17 = v16->fn_00515f60(v9, v11, v15);
    goto L0050cc82;
L0050cc80:
    v17 = 0;
L0050cc82:
    v9->fn_00442860(v17, 0);
    v9->vf20(v5->f10c);
    v9->vf18(v5->f110);
    v9->vf19(v5->f114);
    v9->vf12(v5->f118, v5->f11c);
    v9->vf10();
    v9->f44 = !v5->f120;
    v18 = fn_0050f380(v5);
    if (!v18) {
        goto L0050cd14;
    }
L0050ccf8:
    ((class COverlayObj *)v18)->CopyToMap((class CMap *)g_005d2fa0->f154->f2c, 1, 0);
L0050cd14:
    fn_005278d8(v5)->f0 = v9;
L0050cd20:
    return;
}
