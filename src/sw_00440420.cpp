// 0x00440420 OPEN flags=/O2 size=741
// OPEN: DIFFERENT size differs: the object's function "?fn_00440420@@YAXPAUS2@@HH@Z" is 528 bytes, declared 741; DISTANCE order=94 size=213 slots=1 regs_local=18 regs_eval=11 bytes=342
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); int unk4[81]; int f148; unsigned char f14c; char unk14d; short unk14e; int f150; int f154; int unk158; int unk15c; int f160; int fn_0043fb00(int); int fn_0043fd60(S2 *); int fn_00442860(int, int); };
struct S2 { int unk0[15]; int f3c; int f40; };
struct S3 { int f0; S1 *fn_0043f7b0(int); int fn_004407f0(S1 *, int, int); int fn_00440b20(S1 *, int, int); S4 *fn_0048a640(void); int fn_00515f60(S1 *, S3 *, S4 *); int fn_00520f80(int); };
struct S4 { int fn_0048a6b0(int, int); };
struct S5 { int fn_00507390(int); };
extern int g_00541b0c;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541c30;
extern int g_00541d30;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00575598;
extern int g_005755b0;
extern int g_005755c8;
extern int g_005755e0;
extern int g_005755f8;
extern int g_00575ad8[];
extern int g_00575b48;
extern int g_00575b78;
extern int g_00575c68;
extern int g_00575c80;
extern int g_00575c84;
extern S5 *g_005d2fa0;
S3 *fn_005272b0(int);
int __stdcall fn_00527638(S1 *);
int __stdcall fn_005277a0(int);

void fn_00440420(S2 *p1, int p2, int p3)
{
    S3 *v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;
    S3 *v5;
    S3 *v7;
    int v8;
    S3 *v9;
    int v10;
    S3 *v11;
    S4 *v12;
    S3 *v13;
    int v14;
    int v15;

    if (p1->f3c != 0) {
        goto L004406f4;
    }
    v0 = fn_005272b0(0x1dc);
    if (!v0) {
        goto L00440476;
    }
    v1 = v0->fn_0043f7b0((int)&g_00575c80);
    goto L00440478;
L00440476:
    v1 = 0;
L00440478:
    v1->vf26();
    ((int (__stdcall *)(int))g_00541bdc)(g_005d2fa0->fn_00507390(p3 + 2));
    v2 = g_00541d9c;
    ((int (__stdcall *)(int, int))v2)(0, p2);
    ((int (__stdcall *)(int, int))v2)(1, 0xff);
    v3 = g_00541b0c;
    ((int (__stdcall *)(int, int))v3)(4, (int)&g_00575c84);
    ((int (__stdcall *)(int, int))v3)(2, (int)&g_00575c68);
    ((int (__stdcall *)(int, int))v2)(0x2c, 0);
    ((int (__stdcall *)(int, int))v2)(0x18, 0);
    ((int (__stdcall *)(S1 *))g_00541d30)(v1);
    ((int (*)(void))g_00541be0)();
    if (!(char)v4) {
        goto L00440516;
    }
    fn_00527638(v1);
L00440516:
    if (p1->f40 != 5) {
        goto L00440532;
    }
    ((int (__stdcall *)(int, int))v2)(6, 1);
    v1->f154 = 1;
L00440532:
    v5 = fn_005272b0(0x1c);
    v4 = (int)v5;
    if (v5) {
        fn_005277a0(0xa);
        v5->f0 = (int)&g_00542fc8;
    } else {
        v5 = 0;
    }
    v7 = fn_005272b0(0x3c);
    v4 = (int)v7;
    if (!v7) {
        goto L00440595;
    }
    v8 = v7->fn_004407f0(v1, (int)&g_00575b78, 0x15);
    goto L00440597;
L00440595:
    v8 = 0;
L00440597:
    v5->fn_00520f80(v8);
    if (p1->f40 == 5) {
        goto L004405e2;
    }
    v9 = fn_005272b0(0x20);
    v4 = (int)v9;
    if (!v9) {
        goto L004405d4;
    }
    v10 = v9->fn_00440b20(v1, (int)&g_00575b48, 0x14);
    goto L004405d6;
L004405d4:
    v10 = 0;
L004405d6:
    v5->fn_00520f80(v10);
L004405e2:
    v11 = fn_005272b0(8);
    v4 = (int)v11;
    if (!v11) {
        goto L00440607;
    }
    v12 = v11->fn_0048a640();
    goto L00440609;
L00440607:
    v12 = 0;
L00440609:
    v12->fn_0048a6b0(0x29, (int)&g_00575598);
    v12->fn_0048a6b0(0x35, (int)&g_005755b0);
    v12->fn_0048a6b0(0x11, (int)&g_005755c8);
    v12->fn_0048a6b0(0x2e, (int)&g_005755e0);
    v12->fn_0048a6b0(0x32, (int)&g_005755f8);
    v13 = fn_005272b0(0x28);
    v4 = (int)v13;
    if (!v13) {
        goto L0044067d;
    }
    v14 = v13->fn_00515f60(v1, v5, v12);
    goto L0044067f;
L0044067d:
    v14 = 0;
L0044067f:
    v1->fn_00442860(v14, 0);
    v1->fn_0043fb00(p1->f40);
    v1->fn_0043fd60(p1);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v1->f148 = p1->f3c;
    v1->f14c = 1;
    v1->f160 = g_00575ad8[p1->f40];
    v1->vf23();
    v1->f150 = v15;
    return;
L004406f4:
    ;
}
