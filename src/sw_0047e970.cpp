// 0x0047e970 OPEN flags=/O2 size=944
// OPEN: DIFFERENT size differs: the object's function "?fn_0047e970@S1@@QAEXXZ" is 896 bytes, declared 944; DISTANCE order=334 size=48 slots=1 regs_local=14 regs_eval=3 bytes=720
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int f40; void fn_0047e970(void); S2 *fn_0047f1d0(void); };
struct S2 { int unk0; int f4; int f8; };
struct S3 { int unk0[114]; int f1c8; int unk1cc[39]; int f268; int f26c; int f270; int f274; int f278; int f27c; int f280; int f284; int f288; int f28c; int f290; S1 *f294; int f298; int f29c; int f2a0; int f2a4; int f2a8; int f2ac; int f2b0; int f2b4; int f2b8; int f2bc; int f2c0; int f2c4; int f2c8; };
struct S4 { int unk0; S2 *f4; int f8; int fc; int unk10; int f14; };
struct S5 { int fn_0047df10(int); };
extern unsigned char g_0047ed20[];
extern int g_00541a98;
extern int g_00541d2c;
extern int g_00541d98;
extern S1 *g_00541e20;
extern int g_00584400;
extern S5 *g_005d24d0;
extern S3 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);
int fn_005275de(void);
int __stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_0047e970(void)
{
    S1 *v0;
    S2 *v1;
    int v2;
    int v4;
    S1 *v6;
    int v7;
    int v8;
    int v9;
    S3 *v10;
    int v11;
    int v13;
    int v15;
    int v17;
    int v19;
    int v21;
    S1 *v22;
    int v23;
    int v25;
    int v27;
    int v29;
    int v31;
    int v37;
    S4 loc24;

    v0 = this;
    this->f40 = CreateSolidBrush(0x2afafaf);
    v1 = this->fn_0047f1d0();
    v2 = v1->f8;
    loc24.f4 = v1;
    loc24.f8 = v2;
    v37 = 0;
    if (v2 > 0) {
        v4 = g_00541a98;
        v6 = this;
        goto L0047e9cc;
        do {
            v1 = loc24.f4;
L0047e9cc:
            v7 = g_005d24d0->fn_0047df10(((int *)v1->f4)[v37]);
            fn_005277c4(((int (__stdcall *)(int, int))g_00541d2c)(1, 0));
            loc24.f14 = 0;
            v8 = ((int (__stdcall *)(int, int))g_00541d98)(0, 0);
            v9 = v8 & 0xff;
            v10 = g_005d2fa0;
            if (v10->f1c8 != 0) {
                goto L0047ec65;
            }
            if ((unsigned int)(v9 - 1) > 35) {
                v22 = (S1 *)-1;
            } else {
                switch (v9) {
                case 1:
                    goto L0047ea3b;
                case 2:
                case 3:
                case 4:
                case 7:
                case 8:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                case 0x17:
                case 0x18:
                case 0x19:
                case 0x1a:
                case 0x1b:
                case 0x1c:
                case 0x1d:
                case 0x1e:
                case 0x1f:
                case 0x20:
                case 0x21:
                case 0x22:
                    v22 = (S1 *)-1;
                    goto L0047ec61;
                case 5:
                    goto L0047ea9d;
                case 6:
                    goto L0047eacc;
                case 9:
                    goto L0047ebe3;
                case 0xa:
                    goto L0047ec0b;
                case 0xb:
                    goto L0047eb59;
                case 0xc:
                    goto L0047ec5b;
                case 0xd:
                    goto L0047eafb;
                case 0xe:
                    goto L0047eb2a;
                case 0xf:
                    goto L0047eb88;
                case 0x16:
                    goto L0047ebb7;
                case 0x23:
                    goto L0047ec33;
                case 0x24:
                    goto L0047ea6e;
                }
L0047ea3b:
                if (v10->f26c == -1) {
                    v22 = (S1 *)-1;
                } else {
                    v22 = (S1 *)(v10->f268 + v10->f29c);
                }
                if (!v10->f29c) {
                } else {
                    ((int (__stdcall *)(int, int))v4)(6, 0);
                    goto L0047ec61;
L0047ea6e:
                    v11 = v10->f26c;
                    if (v11 == -1) {
                        v22 = (S1 *)(-1 | v11);
                    } else {
                        v22 = (S1 *)(v10->f2a0 + v11);
                    }
                    if (!v10->f2a0) {
                    } else {
                        ((int (__stdcall *)(int, int))v4)(6, 0);
                        goto L0047ec61;
L0047ea9d:
                        v31 = v10->f270;
                        if (v31 == -1) {
                            v22 = (S1 *)(-1 | v31);
                        } else {
                            v22 = (S1 *)(v10->f2a4 + v31);
                        }
                        if (!v10->f2a4) {
                        } else {
                            ((int (__stdcall *)(int, int))v4)(6, 0);
                            goto L0047ec61;
L0047eacc:
                            v29 = v10->f274;
                            if (v29 == -1) {
                                v22 = (S1 *)(-1 | v29);
                            } else {
                                v22 = (S1 *)(v10->f2a8 + v29);
                            }
                            if (!v10->f2a8) {
                            } else {
                                ((int (__stdcall *)(int, int))v4)(6, 0);
                                goto L0047ec61;
L0047eafb:
                                v21 = v10->f278;
                                if (v21 == -1) {
                                    v22 = (S1 *)(-1 | v21);
                                } else {
                                    v22 = (S1 *)(v10->f2ac + v21);
                                }
                                if (!v10->f2ac) {
                                } else {
                                    ((int (__stdcall *)(int, int))v4)(6, 0);
                                    goto L0047ec61;
L0047eb2a:
                                    v19 = v10->f27c;
                                    if (v19 == -1) {
                                        v22 = (S1 *)(-1 | v19);
                                    } else {
                                        v22 = (S1 *)(v10->f2b0 + v19);
                                    }
                                    if (!v10->f2b0) {
                                    } else {
                                        ((int (__stdcall *)(int, int))v4)(6, 0);
                                        goto L0047ec61;
L0047eb59:
                                        v23 = v10->f280;
                                        if (v23 == -1) {
                                            v22 = (S1 *)(-1 | v23);
                                        } else {
                                            v22 = (S1 *)(v10->f2b4 + v23);
                                        }
                                        if (!v10->f2b4) {
                                        } else {
                                            ((int (__stdcall *)(int, int))v4)(6, 0);
                                            goto L0047ec61;
L0047eb88:
                                            v17 = v10->f284;
                                            if (v17 == -1) {
                                                v22 = (S1 *)(-1 | v17);
                                            } else {
                                                v22 = (S1 *)(v10->f2b8 + v17);
                                            }
                                            if (!v10->f2b8) {
                                            } else {
                                                ((int (__stdcall *)(int, int))v4)(6, 0);
                                                goto L0047ec61;
L0047ebb7:
                                                v15 = v10->f288;
                                                if (v15 == -1) {
                                                    v22 = (S1 *)(-1 | v15);
                                                } else {
                                                    v22 = (S1 *)(v10->f2bc + v15);
                                                }
                                                if (!v10->f2bc) {
                                                } else {
                                                    ((int (__stdcall *)(int, int))v4)(6, 0);
                                                    goto L0047ec61;
L0047ebe3:
                                                    v27 = v10->f28c;
                                                    if (v27 == -1) {
                                                        v22 = (S1 *)(-1 | v27);
                                                    } else {
                                                        v22 = (S1 *)(v10->f2c0 + v27);
                                                    }
                                                    if (!v10->f2c0) {
                                                    } else {
                                                        ((int (__stdcall *)(int, int))v4)(6, 0);
                                                        goto L0047ec61;
L0047ec0b:
                                                        v25 = v10->f298;
                                                        if (v25 == -1) {
                                                            v22 = (S1 *)(-1 | v25);
                                                        } else {
                                                            v22 = (S1 *)(v10->f2c8 + v25);
                                                        }
                                                        if (!v10->f2c8) {
                                                        } else {
                                                            ((int (__stdcall *)(int, int))v4)(6, 0);
                                                            goto L0047ec61;
L0047ec33:
                                                            v13 = v10->f290;
                                                            if (v13 == -1) {
                                                                v22 = (S1 *)(-1 | v13);
                                                            } else {
                                                                v22 = (S1 *)(v10->f2c4 + v13);
                                                            }
                                                            if (!v10->f2c4) {
                                                            } else {
                                                                ((int (__stdcall *)(int, int))v4)(6, 0);
                                                                goto L0047ec61;
L0047ec5b:
                                                                v22 = v10->f294;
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
L0047ec61:
            if (!v22) {
                v6 = v22;
            } else {
L0047ec65:
                v6 = g_00541e20;
                if (SendMessageA(v0->f20, 0x19a, SendMessageA(v0->f20, 0x180, 0, ((int (__stdcall *)(int, int))g_00541d2c)(1, 0)), v7) != -1) {
                } else {
                    fn_005051b0((int)&g_00584400, 0, 0, 0, 0);
                }
            }
            fn_005275de();
            v37 = v37 + 1;
        } while (v37 < loc24.f8);
    }
}
