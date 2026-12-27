// 0x0050ca70 OPEN flags=/O2 size=709
// OPEN: DIFFERENT size differs: the object's function "?fn_0050ca70@S2@@QAEXPAUS1@@H@Z" is 544 bytes, declared 709; DISTANCE order=178 size=165 slots=2 regs_local=8 regs_eval=5 bytes=419
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual int vf10(void); virtual int vf11(void); virtual int vf12(int, int); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual int vf18(int); virtual int vf19(int); virtual int vf20(int); int unk4[16]; int f44; int unk48; int f4c; int unk50[47]; int f10c; int f110; int f114; int f118; int f11c; int f120; int fn_00442860(int, int); int fn_00442980(S3 *); };
struct S2 { void fn_0050ca70(S1 *, int); };
struct S3 { int f0; S1 *f4; int f8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; S1 *f20; int fn_00412230(S1 *, S1 *, int); S1 *fn_00442580(void); int fn_0048a640(void); int fn_00515f60(S1 *, S3 *, int); int fn_00520f80(int); };
struct S4 { int unk0[85]; S6 *f154; };
struct S5 { S1 *f0; };
struct S6 { int unk0[11]; int f2c; };
extern int g_00541bf8;
extern int g_00541c7c;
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
    S3 *v3;
    S1 *v4;
    S1 *v7;
    S1 *v8;
    S3 *v10;
    S3 *v11;
    int v12;
    int v14;
    int v16;

    v0 = this;
    if ((char)!_mbscmp(p1->f10c, (int)&g_005d2328) != 0) {
        goto L0050cd20;
    }
    if (!p1->f4c) {
        goto L0050cb77;
    }
    v1 = p1;
    p1 = 0;
    if (!fn_00527b18(p1, (int)&p1)) {
        goto L0050cd20;
    }
    if (!p2) {
        goto L0050cb35;
    }
    v3 = fn_005272b0(0x28);
    if (!v3) {
        goto L0050cb11;
    }
    v3->f4 = 0;
    v3->f1c = 0;
    v3->f20 = 0;
    v3->f0 = (int)&g_00542428;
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
    p1->vf1(1);
L0050cb4a:
    if (!fn_0050f380(v1)) {
        goto L0050cd20;
    }
    ((int (__stdcall *)(int))g_00541c7c)(g_005d2fa0->f154->f2c);
    goto L0050cd20;
L0050cb77:
    v4 = p1;
    p1 = (S1 *)((int)this + 0x3c4);
    if (fn_00527b18(p1, (int)&p2) != 0) {
        goto L0050cd20;
    }
    v11 = fn_005272b0(0x11c);
    v7 = 0;
    if (!v11) {
        v8 = 0;
    } else {
        v8 = v11->fn_00442580();
    }
    v11 = fn_005272b0(0x1c);
    if (!v11) {
        goto L0050cbed;
    }
    fn_005277a0(0xa);
    v11->f0 = (int)&g_00542fc8;
    v10 = v11;
    goto L0050cbef;
L0050cbed:
    v10 = 0;
L0050cbef:
    v7 = (S1 *)-1;
    v11 = fn_005272b0(0x20);
    if (!v11) {
        goto L0050cc1d;
    }
    v12 = v11->fn_00412230(v8, v4, 0x16);
    goto L0050cc1f;
L0050cc1d:
    v12 = 0;
L0050cc1f:
    v7 = (S1 *)-1;
    v10->fn_00520f80(v12);
    v11 = fn_005272b0(8);
    if (!v11) {
        goto L0050cc50;
    }
    v14 = v11->fn_0048a640();
    goto L0050cc52;
L0050cc50:
    v14 = 0;
L0050cc52:
    v11 = fn_005272b0(0x28);
    if (!v11) {
        goto L0050cc80;
    }
    v16 = v11->fn_00515f60(v8, v10, v14);
    goto L0050cc82;
L0050cc80:
    v16 = 0;
L0050cc82:
    v8->fn_00442860(v16, 0);
    v8->vf20(v4->f10c);
    v8->vf18(v4->f110);
    v8->vf19(v4->f114);
    v8->vf12(v4->f118, v4->f11c);
    v8->vf10();
    v8->f44 = !v4->f120;
    if (!fn_0050f380(v4)) {
        goto L0050cd14;
    }
    ((int (__stdcall *)(int, int, int))g_00541bf8)(g_005d2fa0->f154->f2c, 1, 0);
L0050cd14:
    fn_005278d8(v4)->f0 = v8;
L0050cd20:
    ;
}
