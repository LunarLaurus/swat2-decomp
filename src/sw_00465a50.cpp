// 0x00465a50 OPEN flags=/O2 size=2293
// OPEN: DIFFERENT size differs: the object's function "?fn_00465a50@S3@@QAEXPAUS2@@@Z" is 1984 bytes, declared 2293; DISTANCE order=766 size=309 slots=7 regs_local=91 regs_eval=23 bytes=1625
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S1 *f0; S1 *f4; int f8; };
struct S2 { S2 *f0; int unk4; int f8; int unkc[50]; int fd4; };
struct S3 { int unk0[189]; int f2f4; void fn_00465a50(S2 *); };
struct S4 { int unk0[104]; S2 *f1a0; int unk1a4[9]; int f1c8; int unk1cc[170]; int f474; };
struct S5 { int unk0[53]; int fd4; };
struct S6 { int f0; int f4; S1 *f8; S3 *fc; int f10; int f14; int unk18; };
extern int g_00541d2c;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057ab84;
extern int g_0057ab94;
extern int g_0057aba8;
extern int g_0057abb4;
extern int g_005d2328;
extern int g_005d25b0;
extern S4 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);
int __stdcall fn_00527b30(int);

void S3::fn_00465a50(S2 *p1)
{
    S4 *v0;
    S1 *v1;
    int v3;
    S1 *v4;
    int v5;
    S2 *v6;
    int v7;
    int v9;
    int v10;
    unsigned char v11;
    S3 *v12;
    int v13;
    S4 *v14;
    int v15;
    S2 *v16;
    S2 *v17;
    S5 *v18;
    S2 *v19;
    S4 *v20;
    int v21;
    S2 *v22;
    int v23;
    int v25;
    S2 *v26;
    S4 *v28;
    S2 *v29;
    int v33;
    S1 *v34;
    S1 *v35;
    S1 *v37;
    S2 *v39;
    int v40;
    int v41;
    S2 *v42;
    int v44;
    S2 *v47;
    S4 *v48;
    int v49;
    S2 *v50;
    S2 *v51;
    S4 *v52;
    int v53;
    S2 *v54;
    S2 *v55;
    int v56;
    S2 *v57;
    int v62;
    S4 *v64;
    S2 *v65;
    int v68;
    S3 *v69;
    S4 *v70;
    int v71;
    S2 *v72;
    S2 *v73;
    S6 loc28;

    v0 = g_005d2fa0;
    loc28.fc = this;
    v1 = (S1 *)((int)v0 + 0x19c);
    loc28.f8 = v1;
    if (!v0->f1c8) {
        goto L00465e29;
    }
    fn_00527776();
    v4 = v1->f4;
    v3 = g_00541d9c;
    if (!v4) {
    } else {
        goto L00465ab9;
L00465ab5:
        v4 = loc28.f8;
L00465ab9:
        loc28.f8 = v4->f0;
        if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 0) {
            v26 = p1;
        } else {
            ((int (__stdcall *)(int, int))v3)(0x41, 0);
            v5 = g_00541d98;
            if (((char (__stdcall *)(int, int))v5)(0x18, 0)) {
                fn_00527b30(0xcd);
                v6 = p1->f0;
                ((int (*)(S2 *, int, int))v6->fd4)(p1, (int)&g_0057abb4, ((int (__stdcall *)(int, int, int))g_00541d2c)(4, 0, loc28.f0));
                ((int (__stdcall *)(int, int))v3)(0x18, 1);
                ((int (__stdcall *)(int, int))v3)(0x16, 0);
                ((int (__stdcall *)(int, int))v3)(0x2e, 0);
                ((int (__stdcall *)(int, int))v3)(0x3b, 0);
                v26 = p1;
                v25 = 0x1f;
            } else {
                if (((char (__stdcall *)(int, int))v5)(0x2e, 0) != 0) {
                    v26 = p1;
                    goto L00465d98;
                }
                if (((char (__stdcall *)(int, int))g_00541d98)(0x3b, 0) != 0) {
                    v26 = p1;
                    goto L00465d98;
                }
                if (((char (__stdcall *)(int, int))g_00541d98)(0x1f, 0) != 0) {
                    v26 = p1;
                    goto L00465d98;
                }
                v7 = g_00541d98;
                v26 = p1;
                p1 = 0;
                if (!((char (__stdcall *)(int, int))v7)(0x16, 0)) {
                    goto L00465beb;
                }
                v9 = ((int (__stdcall *)(int, int))v7)(1, 0);
                v10 = v9 & 0xff;
                if (v10 <= 0x1e) {
                    goto L00465bcc;
                }
                if (v10 <= 0x3c) {
                    fn_00527b30(0xefa8);
                    p1 = (S2 *)1;
                } else {
L00465bcc:
                    if (v10 <= 0) {
                        goto L00465beb;
                    }
                    if (v10 > 0x1e) {
                        goto L00465beb;
                    }
                    fn_00527b30(0xefa8);
                    p1 = (S2 *)2;
                }
L00465beb:
                v11 = ((char (__stdcall *)(int, int))g_00541d98)(0x40, 0);
                v12 = (S3 *)(int)v11;
                loc28.fc = v12;
                if (!v12) {
                    goto L00465c1f;
                }
                if ((int)v12 != 0xf) {
                    goto L00465c11;
                }
                v13 = 0xcc;
                goto L00465c16;
L00465c11:
                v13 = 0xce;
L00465c16:
                fn_00527b30(v13);
L00465c1f:
                if (v12 != 0) {
                    goto L00465c37;
                }
                if (!p1) {
                    goto L00465d98;
                }
                if (!v12) {
                    goto L00465d00;
                }
L00465c37:
                if ((int)v12 != 0xf) {
                    goto L00465c7f;
                }
                v19 = v26->f0;
                ((int (*)(S2 *, int, int))v19->fd4)(v26, (int)&g_0057abb4, ((int (__stdcall *)(int, int, int))g_00541d2c)(4, 0, loc28.f0));
                ((int (__stdcall *)(int, int))v3)(0x1f, 0);
                ((int (__stdcall *)(int, int))v3)(0x3b, 0);
                ((int (__stdcall *)(int, int))v3)(0x16, 0);
                goto L00465d82;
L00465c7f:
                v20 = g_005d2fa0;
                v21 = v20->f474;
                if (v21 == 1) {
                    goto L00465cc3;
                }
                if (!v21) {
                    goto L00465cc3;
                }
                p1 = v26->f0;
                ((int (*)(S2 *, int, int))v18->fd4)(v26, (int)&g_0057aba8, ((int (__stdcall *)(int, int, int, S3 *))g_00541d2c)(4, 0, loc28.f0, v12));
                goto L00465ce7;
L00465cc3:
                v22 = v26->f0;
                ((int (*)(S2 *, int, int))v22->fd4)(v26, (int)&g_0057abb4, ((int (__stdcall *)(int, int, int))g_00541d2c)(4, 0, loc28.f0));
L00465ce7:
                ((int (__stdcall *)(int, char))v3)(0x1f, (char)loc28.f14 + 1);
                ((int (__stdcall *)(int, int))v3)(0x3b, 1);
                v23 = 0;
                goto L00465d7a;
L00465d00:
                v14 = g_005d2fa0;
                v15 = v14->f474;
                if (v15 != 1) {
                    if (!v15) {
                        goto L00465d3f;
                    }
                    v16 = v26->f0;
                    ((int (*)(S2 *, int, int))v16->fd4)(v26, (int)&g_0057aba8, ((int (__stdcall *)(int, int, int, S2 *))g_00541d2c)(4, 0, loc28.f0, p1));
                } else {
L00465d3f:
                    v17 = v26->f0;
                    ((int (*)(S2 *, int, int))v17->fd4)(v26, (int)&g_0057abb4, ((int (__stdcall *)(int, int, int))g_00541d2c)(4, 0, loc28.f0));
                }
                ((int (__stdcall *)(int, char))v3)(0x1f, (char)(int)v18 + 1);
                ((int (__stdcall *)(int, int))v3)(0x3b, 0);
                v23 = 1;
L00465d7a:
                ((int (__stdcall *)(int, int))v3)(0x16, v23);
L00465d82:
                ((int (__stdcall *)(int))v3)(0x2e);
                ((int (__stdcall *)(int, int))v3)(0x41, 0);
                v25 = 0;
            }
            ((int (__stdcall *)(int))v3)(v25);
        }
L00465d98:
        if (loc28.f8 != 0) {
            goto L00465ab5;
        }
        p1 = v26;
    }
    if (g_005d25b0 != 1) {
        goto L00465e18;
    }
    v28 = g_005d2fa0;
    if (v28->f474 != 3) {
        goto L00465e18;
    }
    v29 = v28->f1a0;
    if (!v29) {
        goto L00465e18;
    }
L00465dc5:
    v29 = v29->f0;
    if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) == 0) {
        ((int (__stdcall *)(int, int))v3)(0x16, 0);
        ((int (__stdcall *)(int, int))v3)(0x18, 0);
        ((int (__stdcall *)(int, int))v3)(0x3b, 0);
        ((int (__stdcall *)(int, int))v3)(0x1f, 0);
        ((int (__stdcall *)(int, int))v3)(0x2e, 0);
        ((int (__stdcall *)(int, int))v3)(1, 0x64);
        ((int (__stdcall *)(int, int))v3)(0x41, 0);
    }
    if (v29 != 0) {
        goto L00465dc5;
    }
L00465e18:
    v57 = p1;
    goto L00466319;
L00465e29:
    v62 = g_00541d98;
    v33 = g_00541d9c;
    if (!loc28.fc->f2f4) {
        goto L00465e86;
    }
    v34 = loc28.f8;
    v35 = v34->f4;
    if (!v35) {
        goto L00465e86;
    }
    v37 = v35;
L00465e4e:
    v37 = v37->f0;
    if (((char (__stdcall *)(int, int))v62)(0, 0) != 1) {
        if (((char (__stdcall *)(int, int))v62)(0, 0) != 2) {
            goto L00465e82;
        }
    }
    if (((char (__stdcall *)(int, int))v62)(0x18, 0) == 0) {
        ((int (__stdcall *)(int, int))v33)(0x2a, 1);
    }
L00465e82:
    if (v37 != 0) {
        goto L00465e4e;
    }
L00465e86:
    fn_00527776();
    loc28.f8 = loc28.f8->f4;
    if (!loc28.f8) {
        v62 = v62;
        v57 = p1;
    } else {
L00465eae:
        loc28.f8 = loc28.f8->f0;
        if (((char (__stdcall *)(int, int))v62)(0, 0) == 1) {
            goto L00465ed7;
        }
        if (((char (__stdcall *)(int, int))v62)(0, 0) != 2) {
            v57 = p1;
        } else {
L00465ed7:
            if (!((char (__stdcall *)(int, int))v62)(0x18, 0)) {
                goto L00465f4a;
            }
            ((int (__stdcall *)(int, int))v33)(0x18, 1);
            ((int (__stdcall *)(int, int))v33)(0x16, 0);
            ((int (__stdcall *)(int, int))v33)(0x2e, 0);
            ((int (__stdcall *)(int, int))v33)(0x41, 0);
            ((int (__stdcall *)(int, int))v33)(0x3b, 0);
            ((int (__stdcall *)(int, int))v33)(0x1f, 0);
            fn_00527b30(0xcd);
            v39 = p1->f0;
            ((int (*)(S2 *, int, int))v39->fd4)(p1, (int)&g_0057abb4, ((int (__stdcall *)(int, int, int))g_00541d2c)(4, 0, loc28.f0));
            v57 = p1;
            goto L0046618c;
L00465f4a:
            if (((char (__stdcall *)(int, int))v62)(0x3b, 0) != 0) {
                v57 = p1;
            } else if (((char (__stdcall *)(int, int))v62)(0x1f, 0) != 0) {
                v57 = p1;
            } else if (((char (__stdcall *)(int, int))v62)(0x2e, 0) != 0) {
                v57 = p1;
            } else {
                loc28.f4 = 0;
                if (!((char (__stdcall *)(int, int))v62)(0x16, 0)) {
                    v62 = v62;
                } else {
                    v40 = ((int (__stdcall *)(int, int))v62)(1, 0);
                    v41 = v40 & 0xff;
                    if (v41 <= 0x1e) {
                        goto L00465fc1;
                    }
                    if (v41 <= 0x3c) {
                        fn_00527b30(0xefa8);
                        loc28.f4 = 1;
                    } else {
L00465fc1:
                        if (v41 <= 0) {
                        } else if (v41 > 0x1e) {
                        } else {
                            fn_00527b30(0xefa5);
                            ((int (__stdcall *)(int, int))v33)(0x2e, 1);
                            ((int (__stdcall *)(int, int))v33)(0x2a, 0);
                            ((int (__stdcall *)(int, int))v33)(0x16, 0);
                            ((int (__stdcall *)(int, int))v33)(0x41, 0);
                            v42 = p1->f0;
                            ((int (*)(S2 *, int, int))v42->fd4)(p1, (int)&g_0057abb4, ((int (__stdcall *)(int, int, int))g_00541d2c)(4, 0, loc28.f0));
                            ((int (__stdcall *)(int, int))v33)(0x40, 0);
                            v62 = g_00541d98;
                        }
                    }
                }
                v44 = ((int (__stdcall *)(int, int))v62)(0x40, 0);
                v47 = (S2 *)(v44 & 0xff);
                v57 = p1;
                p1 = v47;
                if (!v47) {
                } else {
                    fn_00527b30(0xfe);
                    if ((int)p1 < 2) {
                        p1 = (S2 *)2;
                    }
                    v47 = p1;
                }
                if (v47 != 0) {
                    goto L00466072;
                }
                if (!loc28.f4) {
                    v62 = v62;
                } else {
                    if (!v47) {
                        goto L004660eb;
                    }
L00466072:
                    v52 = g_005d2fa0;
                    v53 = v52->f474;
                    if (v53 == 1) {
                        goto L004660ae;
                    }
                    if (v53) {
                        v54 = v57->f0;
                        ((int (*)(S2 *, int, int))v54->fd4)(v57, (int)&g_0057aba8, ((int (__stdcall *)(int, int, int, S2 *))g_00541d2c)(4, 0, loc28.f0, v47));
                    } else {
L004660ae:
                        v55 = v57->f0;
                        ((int (*)(S2 *, int, int))v55->fd4)(v57, (int)&g_0057abb4, ((int (__stdcall *)(int, int, int))g_00541d2c)(4, 0, loc28.f0));
                    }
                    ((int (__stdcall *)(int, char))v33)(0x1f, (char)(int)v18 + 1);
                    ((int (__stdcall *)(int, int))v33)(0x16, 0);
                    v56 = 1;
                    goto L00466166;
L004660eb:
                    v48 = g_005d2fa0;
                    v49 = v48->f474;
                    if (v49 == 1) {
                        goto L0046612b;
                    }
                    if (v49) {
                        v50 = v57->f0;
                        ((int (*)(S2 *, int, int))v50->fd4)(v57, (int)&g_0057aba8, ((int (__stdcall *)(int, int, int, int))g_00541d2c)(4, 0, loc28.f0, loc28.f4));
                    } else {
L0046612b:
                        v51 = v57->f0;
                        ((int (*)(S2 *, int, int))v51->fd4)(v57, (int)&g_0057abb4, ((int (__stdcall *)(int, int, int))g_00541d2c)(4, 0, loc28.f0));
                    }
                    ((int (__stdcall *)(int, char))v33)(0x1f, (char)(int)loc28.fc + 1);
                    ((int (__stdcall *)(int, int))v33)(0x16, 1);
                    v56 = 0;
L00466166:
                    ((int (__stdcall *)(int, int))v33)(0x41, v56);
                    ((int (__stdcall *)(int, int))v33)(0x3b, 0);
                    ((int (__stdcall *)(int, int))v33)(0x2e, 0);
                    ((int (__stdcall *)(int, int))v33)(0x40, 0);
                    ((int (__stdcall *)(int, int))v33)(0x2a, 0);
                    v57 = v57;
L0046618c:
                    v62 = g_00541d98;
                }
            }
            if (g_005d25b0 != 0xf) {
            } else if (g_005d2fa0->f474 != 3) {
                v62 = v62;
                v57 = v57;
            } else {
                ((int (__stdcall *)(int, int))v33)(0x16, 0);
                ((int (__stdcall *)(int, int))v33)(0x18, 0);
                ((int (__stdcall *)(int, int))v33)(0x3b, 0);
                ((int (__stdcall *)(int, int))v33)(0x1f, 0);
                ((int (__stdcall *)(int, int))v33)(0x2e, 0);
                ((int (__stdcall *)(int, int))v33)(1, 0x64);
                ((int (__stdcall *)(int, int))v33)(0x41, 0);
                ((int (__stdcall *)(int, int))v33)(0x43, 0);
                v62 = v62;
                v57 = v57;
            }
        }
        if (loc28.f8 != 0) {
            v62 = v62;
            goto L00465eae;
        }
    }
    if (!loc28.fc->f2f4) {
        goto L0046630d;
    }
    v64 = g_005d2fa0;
    v65 = v64->f1a0;
    p1 = v65;
    if (!v65) {
        goto L0046630d;
    }
    do {
        p1 = p1->f0;
        if (((char (__stdcall *)(int, int))v62)(0, 0) == 1) {
            goto L00466249;
        }
        if (((char (__stdcall *)(int, int))v62)(0, 0) != 2) {
        } else {
L00466249:
            if (((char (__stdcall *)(int, int))v62)(0x18, 0) != 0) {
            } else {
                v68 = ((int (__stdcall *)(int, int))v62)(0x2a, 0);
                v69 = (S3 *)(v68 & 0xff);
                loc28.fc = v69;
                if (!v69) {
                } else {
                    v70 = g_005d2fa0;
                    v71 = v70->f474;
                    if (v71 != 1) {
                        if (v71) {
                            v72 = v57->f0;
                            ((int (*)(S2 *, int, int))v72->fd4)(v57, (int)&g_0057ab94, ((int (__stdcall *)(int, int, S3 *))g_00541d2c)(4, 0, v69));
                            goto L004662c6;
                        }
                    }
                    v73 = v57->f0;
                    ((int (*)(S2 *, int, int))v73->fd4)(v57, (int)&g_0057ab84, ((int (__stdcall *)(int, int))g_00541d2c)(4, 0));
L004662c6:
                    ((int (__stdcall *)(int, char))v33)(0x1f, (char)loc28.f10 + 1);
                    ((int (__stdcall *)(int, int))v33)(0x3b, 1);
                    ((int (__stdcall *)(int, int))v33)(0x2a, 0);
                    ((int (__stdcall *)(int, int))v33)(0x2e, 0);
                    ((int (__stdcall *)(int, int))v33)(0x41, 0);
                    ((int (__stdcall *)(int, int))v33)(0x16, 0);
                    v62 = g_00541d98;
                }
            }
        }
    } while (p1 != 0);
L0046630d:
L00466319:
    fn_005275de();
    ((int (*)(S2 *, int))v57->f0->fd4)(v57, (int)&g_005d2328);
}
