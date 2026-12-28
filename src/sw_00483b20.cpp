// 0x00483b20 OPEN flags=/O2 /GX size=2016
// OPEN: DIFFERENT size differs: the object's function "?fn_00483b20@S2@@QAEPAUS3@@XZ" is 1360 bytes, declared 2016; DISTANCE order=251 size=656 slots=2 regs_local=12 regs_eval=0 bytes=880
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { int fn_004e4d50(void); };
struct S2 { S3 *fn_00483b20(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(int, S5 *, int); int unk4[280]; int f464; int f468; };
struct S4 { S5 *fn_00477dc0(void); S5 *fn_0047b020(void); S5 *fn_0047bd60(void); S5 *fn_004b7410(void); S5 *fn_004b7f80(void); S5 *fn_004b8c60(void); S5 *fn_004b9450(void); S5 *fn_004ba010(void); S5 *fn_004bae10(void); S5 *fn_004bbbb0(void); S5 *fn_004bc680(void); S5 *fn_004bd0a0(void); S5 *fn_004bdd90(void); S5 *fn_004be750(void); S5 *fn_004bf8d0(void); S5 *fn_004c0cc0(void); S5 *fn_004c1510(void); S5 *fn_004c2290(void); S5 *fn_004c32d0(void); S5 *fn_004c3b50(void); S5 *fn_004c40a0(void); S5 *fn_004c4b00(void); S5 *fn_004c61d0(void); S5 *fn_004c6e50(void); S5 *fn_004c7c60(void); S5 *fn_004c8af0(void); S5 *fn_004c9690(void); S5 *fn_004c9fb0(void); S5 *fn_004ffc30(void); S5 *fn_0051bc90(void); S5 *fn_005262c0(void); };
struct S5 { int unk0[196]; int f310; };
extern int g_00541ac8;
extern int g_00541cfc;
extern int g_005d25b0;
extern int g_005d25b4;
extern int g_005d25c0;
extern S3 *g_005d2fa0;
int fn_004797d0(void);
S4 *fn_005272b0(int);
int fn_005277dc(void);

S3 *S2::fn_00483b20(void)
{
    S4 *v3;
    S4 *v10;
    S4 *v14;
    S4 *v20;
    S4 *v21;
    S4 *v24;
    S4 *v26;
    S4 *v28;
    S4 *v31;
    S5 *v33;
    int v35;
    S3 *v36;
    int v37;
    S3 *v38;

    if ((unsigned int)g_005d25b0 <= 29) {
        switch (g_005d25b0) {
        case 0:
            break;
        case 1:
            goto L00483b84;
        case 2:
            goto L00483bbb;
        case 3:
            goto L00483bf2;
        case 4:
            goto L00483c29;
        case 5:
            goto L00483c60;
        case 6:
            goto L00483c97;
        case 7:
            goto L00483cce;
        case 8:
            goto L00483d05;
        case 9:
            goto L00483d3c;
        case 0xa:
            goto L00483d73;
        case 0xb:
            goto L00483daa;
        case 0xc:
            goto L00483de1;
        case 0xd:
            goto L00483e18;
        case 0xe:
            goto L00483e4f;
        case 0xf:
            goto L00483e86;
        case 0x10:
            goto L00483ebd;
        case 0x11:
            goto L00483ef4;
        case 0x12:
            goto L00483f2b;
        case 0x13:
            goto L00483f62;
        case 0x14:
            goto L00483f99;
        case 0x15:
            goto L00483fd0;
        case 0x16:
            goto L00484007;
        case 0x17:
            goto L0048403e;
        case 0x18:
            goto L00484075;
        case 0x19:
            goto L004840ac;
        case 0x1a:
            goto L004840e3;
        case 0x1b:
            goto L0048411a;
        case 0x1c:
            goto L0048414d;
        case 0x1d:
            goto L00484180;
        }
        v28 = fn_005272b0(0x3f8);
        if (!v28) {
            v28 = v28;
        } else {
            v33 = v28->fn_004c3b50();
            goto L00484204;
L00483b84:
            v28 = fn_005272b0(0x40c);
            if (!v28) {
            } else {
                v33 = v28->fn_005262c0();
                v28 = v28;
                goto L00484204;
L00483bbb:
                v28 = fn_005272b0(0x3fc);
                if (!v28) {
                    v28 = v28;
                } else {
                    v33 = v28->fn_004b8c60();
                    goto L00484204;
L00483bf2:
                    v26 = fn_005272b0(0x40c);
                    if (!v26) {
                        v28 = v26;
                    } else {
                        v33 = v26->fn_004bbbb0();
                        v28 = v26;
                        goto L00484204;
L00483c29:
                        v28 = fn_005272b0(0x40c);
                        if (!v28) {
                        } else {
                            v33 = v28->fn_004b7f80();
                            v28 = v28;
                            goto L00484204;
L00483c60:
                            v24 = fn_005272b0(0x414);
                            if (!v24) {
                                v28 = v24;
                            } else {
                                v33 = v24->fn_004bdd90();
                                v28 = v24;
                                goto L00484204;
L00483c97:
                                v28 = fn_005272b0(0x408);
                                if (!v28) {
                                } else {
                                    v33 = v28->fn_004b9450();
                                    v28 = v28;
                                    goto L00484204;
L00483cce:
                                    v28 = fn_005272b0(0x408);
                                    if (!v28) {
                                    } else {
                                        v33 = v28->fn_004c32d0();
                                        goto L00484204;
L00483d05:
                                        v21 = fn_005272b0(0x414);
                                        if (!v21) {
                                            v28 = v21;
                                        } else {
                                            v33 = v21->fn_004c7c60();
                                            v28 = v21;
                                            goto L00484204;
L00483d3c:
                                            v20 = fn_005272b0(0x410);
                                            if (!v20) {
                                                v28 = v20;
                                            } else {
                                                v33 = v20->fn_004ffc30();
                                                v28 = v20;
                                                goto L00484204;
L00483d73:
                                                v28 = fn_005272b0(0x400);
                                                if (!v28) {
                                                    v28 = v28;
                                                } else {
                                                    v33 = v28->fn_004c0cc0();
                                                    goto L00484204;
L00483daa:
                                                    v28 = fn_005272b0(0x414);
                                                    if (!v28) {
                                                    } else {
                                                        v33 = v28->fn_0047bd60();
                                                        v28 = v28;
                                                        goto L00484204;
L00483de1:
                                                        v28 = fn_005272b0(0x450);
                                                        if (!v28) {
                                                            v28 = v28;
                                                        } else {
                                                            v33 = v28->fn_004c2290();
                                                            goto L00484204;
L00483e18:
                                                            v28 = fn_005272b0(0x448);
                                                            if (!v28) {
                                                                v28 = v28;
                                                            } else {
                                                                v33 = v28->fn_00477dc0();
                                                                goto L00484204;
L00483e4f:
                                                                v28 = fn_005272b0(0x438);
                                                                if (!v28) {
                                                                    v28 = v28;
                                                                } else {
                                                                    v33 = v28->fn_004bf8d0();
                                                                    goto L00484204;
L00483e86:
                                                                    v14 = fn_005272b0(0x428);
                                                                    if (!v14) {
                                                                        v28 = v14;
                                                                    } else {
                                                                        v33 = v14->fn_004ba010();
                                                                        v28 = v14;
                                                                        goto L00484204;
L00483ebd:
                                                                        v28 = fn_005272b0(0x408);
                                                                        if (!v28) {
                                                                            v28 = v28;
                                                                        } else {
                                                                            v33 = v28->fn_0051bc90();
                                                                            goto L00484204;
L00483ef4:
                                                                            v28 = fn_005272b0(0x404);
                                                                            if (!v28) {
                                                                            } else {
                                                                                v33 = v28->fn_004b7410();
                                                                                v28 = v28;
                                                                                goto L00484204;
L00483f2b:
                                                                                v28 = fn_005272b0(0x3f4);
                                                                                if (!v28) {
                                                                                } else {
                                                                                    v33 = v28->fn_004bc680();
                                                                                    goto L00484204;
L00483f62:
                                                                                    v10 = fn_005272b0(0x3fc);
                                                                                    if (!v10) {
                                                                                        v28 = v10;
                                                                                    } else {
                                                                                        v33 = v10->fn_004bd0a0();
                                                                                        v28 = v10;
                                                                                        goto L00484204;
L00483f99:
                                                                                        v28 = fn_005272b0(0x408);
                                                                                        if (!v28) {
                                                                                        } else {
                                                                                            v33 = v28->fn_004c61d0();
                                                                                            goto L00484204;
L00483fd0:
                                                                                            v28 = fn_005272b0(0x3f8);
                                                                                            if (!v28) {
                                                                                            } else {
                                                                                                v33 = v28->fn_004c40a0();
                                                                                                v28 = v28;
                                                                                                goto L00484204;
L00484007:
                                                                                                v28 = fn_005272b0(0x414);
                                                                                                if (!v28) {
                                                                                                    v28 = v28;
                                                                                                } else {
                                                                                                    v33 = v28->fn_004c8af0();
                                                                                                    goto L00484204;
L0048403e:
                                                                                                    v28 = fn_005272b0(0x40c);
                                                                                                    if (!v28) {
                                                                                                        v28 = v28;
                                                                                                    } else {
                                                                                                        v33 = v28->fn_004c9fb0();
                                                                                                        goto L00484204;
L00484075:
                                                                                                        v28 = fn_005272b0(0x3f8);
                                                                                                        if (!v28) {
                                                                                                            v28 = v28;
                                                                                                        } else {
                                                                                                            v33 = v28->fn_004bae10();
                                                                                                            goto L00484204;
L004840ac:
                                                                                                            v28 = fn_005272b0(0x408);
                                                                                                            if (!v28) {
                                                                                                                v28 = v28;
                                                                                                            } else {
                                                                                                                v33 = v28->fn_004c6e50();
                                                                                                                goto L00484204;
L004840e3:
                                                                                                                v3 = fn_005272b0(0x42c);
                                                                                                                if (!v3) {
                                                                                                                    v28 = v3;
                                                                                                                } else {
                                                                                                                    v33 = v3->fn_004c1510();
                                                                                                                    v28 = v3;
                                                                                                                    goto L00484204;
L0048411a:
                                                                                                                    v28 = fn_005272b0(0x404);
                                                                                                                    if (!v28) {
                                                                                                                    } else {
                                                                                                                        v33 = v28->fn_004c4b00();
                                                                                                                        goto L00484204;
L0048414d:
                                                                                                                        v28 = fn_005272b0(0x40c);
                                                                                                                        if (!v28) {
                                                                                                                            v28 = v28;
                                                                                                                        } else {
                                                                                                                            v33 = v28->fn_0047b020();
                                                                                                                            goto L00484204;
L00484180:
                                                                                                                            v28 = fn_005272b0(0x410);
                                                                                                                            if (!v28) {
                                                                                                                            } else {
                                                                                                                                v33 = v28->fn_004be750();
                                                                                                                                goto L00484204;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v33 = 0;
    } else {
        fn_005277dc();
        v31 = fn_005272b0(0x404);
        if (v31) {
            v33 = v31->fn_004c9690();
        } else {
            v33 = 0;
        }
        v33->f310 = 1;
        v28 = v31;
    }
L00484204:
    v35 = g_00541ac8;
    if (((int (*)(void))v35)()) {
        if (((class CGame *)((int (*)(void))g_00541cfc)())->IsPlayerHost() != 0) {
            goto L00484224;
        }
    }
    ((int (*)(void))v35)();
L00484224:
    g_005d2fa0->vf6(g_005d25b4, v33, g_005d25c0);
    fn_004797d0();
    if (g_005d2fa0->f468 <= 0) {
        v38 = g_005d2fa0;
    } else {
        v36 = g_005d2fa0;
        v37 = 0;
        for (;;) {
            ((S1 *)((int *)v36->f464)[v37])->fn_004e4d50();
            if ((v37 + 1) >= g_005d2fa0->f468) {
                break;
            }
            v36 = g_005d2fa0;
            v37 += 1;
        }
        v38 = g_005d2fa0;
    }
    return v38;
}
