// 0x0043fe70 OPEN flags=/O2 size=828
// OPEN: DIFFERENT size differs: the object's function "?fn_0043fe70@@YAXHHPAUS4@@H0@Z" is 624 bytes, declared 828; DISTANCE order=89 size=204 slots=1 regs_local=35 regs_eval=3 bytes=409
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[86]; int f158; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); S4 *f4; int unk8[13]; int f3c; int f40; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); int unk4[81]; int f148; int unk14c; int f150; int f154; int unk158; int unk15c; int f160; int fn_0043fb00(int); int fn_0043fd60(S2 *); int fn_00442860(int, int); int fn_00525490(void); };
struct S4 { int f0; S3 *fn_0043f7b0(int); int fn_004407f0(S3 *, int, int); int fn_00440b20(S3 *, int, int); S5 *fn_0048a640(void); int fn_00515f60(S3 *, S4 *, S5 *); int fn_00520f80(int); };
struct S5 { int fn_0048a6b0(int, int); };
struct S6 { int fn_00507390(int); };
extern int g_00541b0c;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541c30;
extern int g_00541cfc;
extern int g_00541d10;
extern int g_00541d14;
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
extern int g_00575c70;
extern int g_00575c80;
extern S6 *g_005d2fa0;
S4 *fn_005272b0(int);
int __stdcall fn_00527638(S3 *);
int __stdcall fn_005277a0(int);

void fn_0043fe70(int p1, int p2, S4 *p3, int p4, S4 *p5)
{
    int v0;
    int v1;
    int v3;
    S2 *v4;
    S4 *v5;
    S3 *v7;
    int v8;
    S4 *v9;
    int v11;
    S4 *v12;
    int v13;
    S4 *v14;
    int v15;
    S4 *v16;
    S5 *v17;
    S4 *v18;
    int v19;

    v0 = 1;
    ((S1 * (*)(void))g_00541cfc)();
    v1 = ((int (*)(void))g_00541d10)();
    if (v1 > 0) {
        v3 = 0;
        for (;;) {
            v4 = ((S2 * (__stdcall *)(int))g_00541d14)(v3);
            if (v4->vf5() == 0x13) {
                v0 += 1;
                if (!v4->f3c) {
                    goto L0043fef5;
                }
                if (p5) {
                    if (p5 == v4->f4) {
                        goto L0043ff13;
                    }
                    if (p5 != 0) {
                        goto L0043fef5;
                    }
                }
                if (v4->f40 == p1) {
                    goto L0043ff13;
                }
            }
L0043fef5:
            if ((v3 + 1) >= v1) {
                break;
            }
            v3 += 1;
        }
    }
    return;
L0043ff13:
    v5 = fn_005272b0(0x1dc);
    p5 = v5;
    if (v5) {
        v7 = v5->fn_0043f7b0((int)&g_00575c80);
    } else {
        v7 = 0;
    }
    v7->vf26();
    ((int (__stdcall *)(int))g_00541bdc)(g_005d2fa0->fn_00507390(v0));
    v8 = g_00541d9c;
    ((int (__stdcall *)(int, int))v8)(0, p2);
    ((int (__stdcall *)(int, int))v8)(1, 0xff);
    ((int (__stdcall *)(int, int))g_00541b0c)(4, (int)&g_00575c70);
    ((int (__stdcall *)(int, int))g_00541b0c)(2, (int)&g_00575c68);
    ((int (__stdcall *)(int, int))v8)(0x2c, 1);
    ((int (__stdcall *)(S3 *))g_00541d30)(v7);
    ((int (*)(void))g_00541be0)();
    if ((char)(int)p3) {
        fn_00527638(v7);
    }
    if (v4->f40 == 5) {
        ((int (__stdcall *)(int, int))v8)(6, 1);
        ((int (__stdcall *)(int, int))v8)(0x2c, 0);
        v7->f154 = 1;
    }
    v9 = fn_005272b0(0x1c);
    p3 = v9;
    if (v9) {
        fn_005277a0(0xa);
        v9->f0 = (int)&g_00542fc8;
    } else {
        v9 = 0;
    }
    v11 = -1;
    v12 = fn_005272b0(0x3c);
    p3 = v12;
    if (v12) {
        v13 = v12->fn_004407f0(v7, (int)&g_00575b78, 0x15);
    } else {
        v13 = 0;
    }
    v11 = -1;
    v9->fn_00520f80(v13);
    v14 = fn_005272b0(0x20);
    p3 = v14;
    if (v14) {
        v15 = v14->fn_00440b20(v7, (int)&g_00575b48, 0x14);
    } else {
        v15 = 0;
    }
    v11 = -1;
    v9->fn_00520f80(v15);
    v16 = fn_005272b0(8);
    p3 = v16;
    if (v16) {
        v17 = v16->fn_0048a640();
    } else {
        v17 = 0;
    }
    v17->fn_0048a6b0(0x11, (int)&g_005755c8);
    v17->fn_0048a6b0(0x29, (int)&g_00575598);
    v17->fn_0048a6b0(0x35, (int)&g_005755b0);
    v17->fn_0048a6b0(0x2e, (int)&g_005755e0);
    v17->fn_0048a6b0(0x32, (int)&g_005755f8);
    v18 = fn_005272b0(0x28);
    p3 = v18;
    if (v18) {
        v19 = v18->fn_00515f60(v7, v9, v17);
    } else {
        v19 = 0;
    }
    v7->fn_00442860(v19, 0);
    v7->fn_0043fb00(v4->f40);
    v7->fn_0043fd60(v4);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v7->f160 = g_00575ad8[v4->f40];
    v7->f148 = v4->f3c;
    v7->fn_00525490();
    v7->f150 = p4;
}
