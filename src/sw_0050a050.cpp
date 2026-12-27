// 0x0050a050 OPEN flags=/O2 size=692
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a050@S3@@QAEXXZ" is 608 bytes, declared 692; DISTANCE order=151 size=84 slots=3 regs_local=44 regs_eval=4 bytes=476
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[16]; S2 *f40; int unk44; int unk48; int f4c; int f50; int unk54; int unk58; S2 *f5c; };
struct S2 { S2 *f0; int unk4; S2 *f8; int unkc[69]; int f120; S4 *fn_00407530(int, S2 *, S2 *, S2 *, S2 *, S2 *, S2 *, S2 *); };
struct S3 { int unk0[130]; S2 *f208; void fn_0050a050(void); };
struct S4 { int fn_00407b70(S2 *); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[44]; S2 *fd4; };
struct S6 { int unk0[114]; int f1c8; S1 *fn_005086f0(void); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_00583fb0;
extern int g_00584464;
extern int g_00584474;
extern int g_00584480;
extern int g_00584494;
extern S5 *g_005d23ec;
extern S6 *g_005d2fa0;
S2 *fn_005272b0(int);
int __stdcall fn_0052760e(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S2 *, S2 *);

void S3::fn_0050a050(void)
{
    S2 *v0;
    S2 *v3;
    S1 *v5;
    int v9;
    S2 *v10;
    int v11;
    S2 *v12;
    S2 *v13;
    S2 *v17;
    int v19;
    int v20;
    S2 *v22;
    S2 *v25;
    S4 *v26;
    S2 *v28;

    v0 = this->f208;
    if (v0) {
        v17 = 0;
        goto L0050a082;
        do {
            v0 = v3;
L0050a082:
            v3 = v0->f0;
            v25 = v0->f8;
            v5 = ((S1 * (*)(void))g_00541d94)();
            v5->f5c = v17;
            v5->f40 = v17;
            if (v5->f50 <= (int)v17) {
                v13 = 0;
                v28 = (S2 *)-1;
            } else {
                v13 = 0;
                v28 = (S2 *)-1;
L0050a0b1:
                v9 = v5->f4c;
                v10 = (S2 *)((int *)v9)[(int)v17];
                if (!fn_0052760e((int)&g_00583fb0)) {
                } else {
                    v11 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
                    v12 = (S2 *)(v11 & 0xff);
                    if (!g_005d2fa0->f1c8) {
                        goto L0050a122;
                    }
                    if (v25->f120) {
                        if (!v12) {
                            goto L0050a14d;
                        }
                        if ((int)v12 == 2) {
                            goto L0050a14d;
                        }
                        if ((int)v12 == 4) {
                            goto L0050a14d;
                        }
                        goto L0050a148;
                    }
                    if (!v12) {
                        goto L0050a14d;
                    }
                    if ((int)v12 == 2) {
                        goto L0050a14d;
                    }
                    if ((int)v12 != 4) {
                    } else if ((int)v12 <= (int)v28) {
                    } else {
                        goto L0050a16a;
L0050a122:
                        if (!v25->f120) {
                            goto L0050a153;
                        }
                        if (!v12) {
                            goto L0050a14d;
                        }
                        if ((int)v12 == 1) {
                            goto L0050a14d;
                        }
                        if ((int)v12 == 4) {
                            goto L0050a14d;
                        }
                        if ((int)v12 == 5) {
                            goto L0050a14d;
                        }
                        if ((int)v12 == 6) {
                            goto L0050a14d;
                        }
L0050a148:
                        if ((int)v12 != 7) {
                        } else {
L0050a14d:
                            if ((int)v12 <= (int)v28) {
                            } else {
                                goto L0050a16a;
L0050a153:
                                if (v12) {
                                    if ((int)v12 == 1) {
                                        goto L0050a166;
                                    }
                                    if ((int)v12 == 4) {
                                        goto L0050a166;
                                    }
                                    if ((int)v12 != 5) {
                                        goto L0050a16e;
                                    }
                                }
L0050a166:
                                if ((int)v12 <= (int)v28) {
                                } else {
L0050a16a:
                                    v13 = v10;
                                    v28 = v12;
                                }
                            }
                        }
                    }
                }
L0050a16e:
                v17 = (S2 *)((int)v17 + 1);
                if ((int)v17 < v5->f50) {
                    goto L0050a0b1;
                }
                v17 = 0;
            }
            if (v13 == v17) {
            } else {
                v5->f5c = v13;
                v5->f40 = (S2 *)1;
                if (v5 != g_005d2fa0->fn_005086f0()) {
                    v28 = (S2 *)1;
                } else {
                    g_005d23ec->fd4 = v5->f5c;
                    InvalidateRect(g_005d23ec->f20, v17, v17);
                    v19 = ((int (__stdcall *)(S2 *, S2 *))g_00541d98)(v17, v17);
                    v20 = v19 & 0xff;
                    if ((unsigned int)v20 > 7) {
                        goto L0050a2bd;
                    }
                    switch (v20) {
                    case 0:
                    case 1:
                        goto L0050a1e8;
                    case 2:
                        goto L0050a21d;
                    case 3:
                        goto L0050a2bd;
                    case 4:
                    case 5:
                        goto L0050a24b;
                    case 6:
                    case 7:
                        goto L0050a27d;
                    }
L0050a1e8:
                    v25 = fn_005272b0(0x80);
                    v22 = v17;
                    if (v25 == v17) {
                        goto L0050a2af;
                    }
                    v26 = v25->fn_00407530((int)&g_00584494, v17, (S2 *)1, v17, v17, v17, v17, (S2 *)1);
                    goto L0050a2b1;
L0050a21d:
                    v25 = fn_005272b0(0x80);
                    v22 = (S2 *)1;
                    if (v25 == v17) {
                        goto L0050a2af;
                    }
                    v26 = v25->fn_00407530((int)&g_00584480, v17, (S2 *)1, v17, v17, v17, v17, (S2 *)1);
                    goto L0050a2b1;
L0050a24b:
                    v25 = fn_005272b0(0x80);
                    v22 = (S2 *)2;
                    if (v25 == v17) {
                        goto L0050a2af;
                    }
                    v26 = v25->fn_00407530((int)&g_00584474, v17, (S2 *)1, v17, v17, v17, v17, (S2 *)1);
                    goto L0050a2b1;
L0050a27d:
                    v25 = fn_005272b0(0x80);
                    v22 = (S2 *)3;
                    if (v25 != v17) {
                        v26 = v25->fn_00407530((int)&g_00584464, v17, (S2 *)1, v17, v17, v17, v17, (S2 *)1);
                    } else {
L0050a2af:
                        v26 = 0;
                    }
L0050a2b1:
                    v22 = (S2 *)-1;
L0050a2bd:
                    v26->fn_00407b70((S2 *)1);
                    v28 = (S2 *)1;
                }
            }
        } while (v3 != v17);
    }
}
