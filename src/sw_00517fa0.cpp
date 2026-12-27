// 0x00517fa0 OPEN flags=/O2 size=973
// OPEN: DIFFERENT size differs: the object's function "?fn_00517fa0@@YADXZ" is 736 bytes, declared 973; DISTANCE order=133 size=237 slots=0 regs_local=18 regs_eval=7 bytes=482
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
struct S1 { int unk0[86]; int f158; };
struct S2 { int f0; S7 *fn_0048a640(void); int fn_00515f60(S4 *, S2 *, S7 *); S4 *fn_00517a50(int); int fn_005184a0(S4 *, int, int); int fn_00518810(S4 *, int, int); int fn_00520f80(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); virtual void vf24(void); virtual void vf25(void); virtual int vf26(void); int unk4[81]; int f148; int unk14c[9]; S8 *f170; int fn_00442860(int, int); int fn_00525490(void); int fn_005254e0(int); int fn_00525890(void); };
struct S5 { int unk0[274]; S4 *f448; };
struct S6 { int unk0[114]; int f1c8; S2 *fn_00507390(int); int fn_00509260(void); int fn_00509270(int); };
struct S7 { int fn_0048a6b0(int, int); };
struct S8 { int f0; int f4; };
struct S9 { int fn_00512a40(S2 *, int, int, int, int, int); int fn_00512ae0(S2 *, int, int, int, int, int, int); };
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bf0;
extern int g_00541c08;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541cfc;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d30;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_005750a0;
extern int g_005750b8;
extern int g_005750d0;
extern int g_005750e8;
extern int g_00575100;
extern int g_00575640;
extern int g_00575c80;
extern int g_005cdcf8;
extern S6 *g_005d2fa0;
extern S9 *g_005d2fe0;
S2 *fn_005272b0(int);
int __stdcall fn_00527638(S4 *);
int __stdcall fn_005277a0(int);

char fn_00517fa0(void)
{
    S6 *v1;
    S2 *v2;
    int v5;
    int v6;
    S3 *v7;
    S4 *v9;
    int v10;
    S6 *v11;
    int v12;
    S2 *v15;
    int v16;
    S2 *v17;
    int v18;
    S2 *v19;
    S7 *v20;
    S2 *v21;
    int v22;
    S8 *v23;
    int v24;

    v2 = g_005d2fa0->fn_00507390(0);
    v1 = g_005d2fa0;
    if (v1->f1c8) {
        if ((unsigned int)v1->fn_00509260() <= 500) {
            return 0;
        }
    }
    if (!((char (__stdcall *)(int, int))g_00541d98)(1, 0)) {
        return 0;
    }
    ((S1 * (*)(void))g_00541cfc)();
    v15 = ((S2 * (*)(void))g_00541d10)();
    if ((int)v15 <= 0) {
        goto L00518046;
    }
    v5 = g_00541d14;
    v6 = 0;
    do {
        v7 = ((S3 * (__stdcall *)(int))v5)(v6);
        if (v7->vf5() == 4) {
            if (v7->f24 == 1) {
                v15 = fn_005272b0(0x180);
                if (!v15) {
                    v9 = 0;
L005180a3:
                    v9->vf26();
                    ((int (__stdcall *)(S2 *))g_00541bdc)(v2);
                    ((int (__stdcall *)(int, int))g_00541d9c)(0, 9);
                    v10 = g_00541c08;
                    ((int (__stdcall *)(int, int))v10)(5, 0x1f4);
                    ((int (__stdcall *)(int, int))v10)(0x29, 0x8000);
                    v11 = g_005d2fa0;
                    if (v11->f1c8) {
                        v11->fn_00509270(0x1f4);
                    }
                    ((int (__stdcall *)(S4 *))g_00541d30)(v9);
                    ((int (*)(void))g_00541be0)();
                    if ((char)v12) {
                        fn_00527638(v9);
                    }
                    v2 = fn_005272b0(0x1c);
                    v15 = v2;
                    if (!v2) {
                        v2 = 0;
L00518166:
                        v15 = fn_005272b0(0x40);
                        if (!v15) {
                            v16 = 0;
L00518198:
                            v2->fn_00520f80(v16);
                            if (!(char)v12) {
                                goto L005181ea;
                            }
                            v17 = fn_005272b0(0x20);
                            v12 = (int)v17;
                            if (!v17) {
                                v18 = 0;
L005181da:
                                v2->fn_00520f80(v18);
L005181ea:
                                v19 = fn_005272b0(8);
                                v12 = (int)v19;
                                if (!v19) {
                                    v20 = 0;
L00518211:
                                    v20->fn_0048a6b0(0x35, (int)&g_005750b8);
                                    v20->fn_0048a6b0(0x30, (int)&g_00575640);
                                    v20->fn_0048a6b0(0xb, (int)&g_005750e8);
                                    v20->fn_0048a6b0(0x29, (int)&g_005750a0);
                                    v20->fn_0048a6b0(0x46, (int)&g_00575100);
                                    v20->fn_0048a6b0(0x2f, (int)&g_005750d0);
                                    v20->fn_0048a6b0(0x32, (int)&g_005cdcf8);
                                    v21 = fn_005272b0(0x28);
                                    v12 = (int)v21;
                                    if (!v21) {
                                        v22 = 0;
L005182a7:
                                        v9->fn_00442860(v22, 1);
                                        v9->fn_00525890();
                                        ((int (__stdcall *)(int))g_00541c2c)(0);
                                        ((int (__stdcall *)(int))g_00541c30)(0);
                                        v23 = v9->f170;
                                        ((int (__stdcall *)(int, int))g_00541bf0)(v23->f0, v23->f4);
                                        v9->f148 = v7->f28;
                                        if (v7->f28 != 0) {
                                            v9->fn_00525490();
L00518315:
                                            ((S5 * (*)(void))g_00541cfc)()->f448 = v9;
                                            if (g_005d2fa0->f1c8) {
                                                g_005d2fe0->fn_00512ae0(v2, 0x2bae, 1, 0, 1, 0, (unsigned int)v24 >> 6);
                                            }
                                            return 1;
                                        }
                                        v9->vf23();
                                        v9->fn_005254e0(0xd1);
                                        goto L00518315;
                                    }
                                    v22 = v21->fn_00515f60(v9, v2, v20);
                                    goto L005182a7;
                                }
                                v20 = v19->fn_0048a640();
                                goto L00518211;
                            }
                            v18 = v17->fn_005184a0(v9, 0, 0x11);
                            goto L005181da;
                        }
                        v16 = v15->fn_00518810(v9, 0, 0x15);
                        goto L00518198;
                    }
                    fn_005277a0(0xa);
                    v2->f0 = (int)&g_00542fc8;
                    goto L00518166;
                }
                v9 = v15->fn_00517a50((int)&g_00575c80);
                goto L005180a3;
            }
        }
        v6 = v6 + 1;
    } while (v6 < (int)v15);
L00518046:
    g_005d2fe0->fn_00512a40(v2, 0x2bac, 1, 0, 1, 0);
    return 0;
}
