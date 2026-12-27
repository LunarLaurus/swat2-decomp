// 0x00466350 OPEN flags=/O2 size=2558
// OPEN: DIFFERENT size differs: the object's function "?fn_00466350@S4@@QAEHPAUS1@@HHH@Z" is 1888 bytes, declared 2558; DISTANCE order=575 size=670 slots=61 regs_local=55 regs_eval=32 bytes=1504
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
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
typedef struct S16 S16;
typedef struct S17 S17;
typedef struct S18 S18;
typedef struct S19 S19;
struct S1 { S3 *f0; };
struct S2 { int f0; };
struct S3 { int unk0[53]; int fd4; };
struct S4 { int unk0[183]; int f2dc; int unk2e0; int unk2e4; int unk2e8; int unk2ec; int unk2f0; int unk2f4; int unk2f8; int unk2fc; S5 *f300; int fn_00466350(S1 *, int, int, int); };
struct S5 { int unk0[91]; S6 *f16c; };
struct S6 { int unk0; int f4; int f8; };
struct S7 { int unk0[104]; S8 *f1a0; int unk1a4[9]; int f1c8; int unk1cc[170]; int f474; };
struct S8 { S8 *f0; int unk4; int f8; };
struct S9 { int unk0; int unk4; int unk8; int fc; unsigned char f10; char unk11; short unk12; int f14; };
struct S10 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S11 { int unk0; int f4; unsigned char f8; char unk9; short unka; int fc; unsigned char f10; char unk11; short unk12; int f14; };
struct S12 { int f0; };
struct S13 { int f0; };
struct S14 { int f0; };
struct S15 { S6 *f0; };
struct S16 { int f0; };
struct S17 { S3 *f0; };
struct S18 { S3 *f0; S19 *f4; int unk8; int unkc; };
struct S19 { int unk0[53]; int fd4; };
extern int g_00541914;
extern int g_00541d2c;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057aae4;
extern int g_0057abbc;
extern int g_0057abd4;
extern int g_0057abdc;
extern int g_0057abe8;
extern int g_0057abfc;
extern S7 *g_005d2fa0;
S10 *__stdcall fn_00466d50(S2 *);
int fn_005275de(void);
int __stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int S4::fn_00466350(S1 *p1, int p2, int p3, int p4)
{
    S5 *v0;
    S4 *v1;
    int v2;
    S6 *v3;
    int v4;
    int v6;
    S8 *v8;
    S8 *v9;
    S8 *v10;
    S8 *v11;
    S8 *v12;
    S7 *v13;
    int v14;
    int v15;
    int v18;
    S9 *v19;
    S10 *v21;
    S3 *v22;
    int v24;
    int v25;
    int v26;
    S10 *v28;
    S3 *v30;
    int v31;
    int v32;
    int v33;
    int v34;
    S10 *v35;
    S3 *v36;
    S3 *v37;
    int v38;
    int v39;
    S10 *v40;
    S3 *v41;
    int v42;
    int v43;
    int v44;
    int v45;
    S6 *v46;
    int v47;
    int v48;
    S11 *v49;
    S10 *v50;
    S3 *v51;
    S3 *v52;
    int v53;
    int v54;
    S3 *v55;
    S10 *v56;
    S3 *v57;
    int v59;
    int v60;
    unsigned char v61;
    unsigned char v62;
    S10 *v63;
    S3 *v64;
    S3 *v65;
    int v66;
    int v67;
    S10 *v68;
    S3 *v69;
    S3 *v70;
    int v71;
    int v72;
    int v73;
    S10 *v75;
    S3 *v76;
    int v78;
    int v79;
    int v81;
    int v82;
    S12 loc40;
    S13 loc36;
    S14 loc32;
    S15 loc28;
    S16 loc24;
    S17 loc20;
    S18 loc16;

    v0 = this->f300;
    v1 = this;
    v2 = g_00541d98;
    v3 = v0->f16c;
    v4 = g_00541d9c;
    loc28.f0 = v3;
    v13 = g_005d2fa0;
    v6 = v3->f8;
    if (!v13->f1c8) {
        goto L004663cd;
    }
    v8 = v13->f1a0;
    if (!v8) {
    } else {
L004663ac:
        v9 = v8->f0;
        if (((char (__stdcall *)(int, int))v2)(0, 0) == 0) {
            ((int (__stdcall *)(int, int))v4)(0x27, 0);
        }
        if (v9 != 0) {
            v8 = v9;
            goto L004663ac;
        }
        goto L00466402;
L004663cd:
        v10 = v13->f1a0;
        if (!v10) {
        } else {
            v11 = v10;
L004663d7:
            v12 = v11->f0;
            if (((char (__stdcall *)(int, int))v2)(0, 0) != 1) {
                if (((char (__stdcall *)(int, int))v2)(0, 0) != 2) {
                    goto L004663fe;
                }
            }
            ((int (__stdcall *)(int, int))v4)(0x27, 0);
L004663fe:
            if (v12 != 0) {
                v11 = v12;
                goto L004663d7;
            }
L00466402:
            v13 = g_005d2fa0;
        }
    }
    if (v13->f474 != 1) {
        v14 = 0;
    } else if (p2 != 2) {
        v14 = 0;
    } else {
        v14 = 1;
    }
    if (v14 != 0) {
        goto L0046682e;
    }
    if (p2 == 1) {
        goto L0046682e;
    }
    p4 = 0;
    if (v6 <= 0) {
        v82 = v6;
    } else {
        v15 = g_00541d2c;
        p3 = p3;
        v42 = g_00541914;
        goto L0046645f;
        do {
            v42 = v42;
L0046645f:
            v18 = loc28.f0->f4;
            v19 = (S9 *)((int *)v18)[p4];
            if (v19->f10 != p2) {
                v42 = v42;
            } else {
                switch (p3) {
                default:
                    goto L00466490;
                case 5:
                    goto L00466648;
                case 4:
                    goto L0046672b;
                }
L00466490:
                v34 = v19->f14;
                if (!(v33 - 0x2f)) {
                    goto L00466564;
                }
                if (v34 != p3) {
                } else {
                    fn_005277c4(((int (__stdcall *)(int, int))v15)(4, 0));
                    if ((char)!((int (*)(S1 *, int))v42)(p1, (int)&g_0057abfc)) {
                        loc20.f0 = p1->f0;
                        v37 = loc20.f0;
                        v38 = (int)&g_0057abe8;
                        v39 = ((int (__stdcall *)(int, int))v15)(4, 0);
                    } else {
                        v35 = fn_00466d50((S2 *)((int)v19 + 0xc));
                        v36 = p1->f0;
                        if (v35) {
                            loc20.f0 = v36;
                            ((int (*)(S1 *, int, int))loc16.f0->fd4)(p1, (int)&g_0057abdc, ((int (__stdcall *)(int, int, int))v15)(4, 0, v35->f14));
                            goto L0046654e;
                        }
                        loc20.f0 = v36;
                        v37 = loc20.f0;
                        v38 = (int)&g_0057aae4;
                        v39 = ((int (__stdcall *)(int, int))v15)(4, 0);
                    }
                    ((int (*)(S1 *, int, int))v37->fd4)(p1, v38, v39);
L0046654e:
                    v26 = -1;
                    fn_005275de();
                    v42 = v42;
                    goto L00466814;
L00466564:
                    if (v34 != 0x34) {
                        v42 = v42;
                    } else if (((char (__stdcall *)(int, int))g_00541d98)(0x18, 0) != 0) {
                    } else {
                        fn_005277c4(((int (__stdcall *)(int, int))v15)(4, 0));
                        if ((char)!((int (*)(int, int))v42)(loc40.f0, (int)&g_0057abfc)) {
                            loc20.f0 = p1->f0;
                            ((int (__stdcall *)(S1 *, int, int))loc20.f0->fd4)(p1, (int)&g_0057abe8, ((int (__stdcall *)(int, int))v15)(4, 0));
                        } else {
                            v40 = fn_00466d50((S2 *)((int)v19 + 0xc));
                            v41 = p1->f0;
                            if (v40) {
                                loc20.f0 = v41;
                                ((int (*)(S1 *, int, int))loc16.f0->fd4)(p1, (int)&g_0057abdc, ((int (__stdcall *)(int, int, int))v15)(4, 0, v40->f14));
                            } else {
                                loc20.f0 = v41;
                                ((int (*)(S1 *, int, int))loc20.f0->fd4)(p1, (int)&g_0057aae4, ((int (__stdcall *)(int, int))v15)(4, 0));
                            }
                        }
                        v26 = -1;
                        fn_005275de();
                        goto L00466814;
L00466648:
                        if (v19->f14 != 5) {
                        } else if (((char (__stdcall *)(int, int))g_00541d98)(0x18, 0) != 0) {
                        } else if (((char (__stdcall *)(int, int))g_00541d98)(0x27, 0) != 0) {
                        } else {
                            fn_005277c4(((int (__stdcall *)(int, int))v15)(4, 0));
                            if ((char)!((int (*)(int, int))v42)(loc36.f0, (int)&g_0057abfc)) {
                                v30 = p1->f0;
                                v31 = (int)&g_0057abe8;
                                v32 = ((int (__stdcall *)(int, int))v15)(4, 0);
                                goto L00466703;
                            }
                            v28 = fn_00466d50((S2 *)((int)v19 + 0xc));
                            v30 = p1->f0;
                            if (v28) {
                                ((int (*)(S1 *, int, int))v30->fd4)(p1, (int)&g_0057abdc, ((int (__stdcall *)(int, int, int))v15)(4, 0, v28->f14));
                            } else {
                                v31 = (int)&g_0057aae4;
                                v32 = ((int (__stdcall *)(int, int))v15)(4, 0);
L00466703:
                                ((int (*)(S1 *, int, int))v30->fd4)(p1, v31, v32);
                            }
                            ((int (__stdcall *)(int, int))g_00541d9c)(0x27, 1);
                            v26 = -1;
                            goto L00466809;
L0046672b:
                            if (v19->f14 != 4) {
                            } else if (((char (__stdcall *)(int, int))g_00541d98)(0x18, 0) != 0) {
                            } else if (((char (__stdcall *)(int, int))g_00541d98)(0x27, 0) != 0) {
                                v42 = v42;
                            } else {
                                fn_005277c4(((int (__stdcall *)(int, int))v15)(4, 0));
                                if ((char)!((int (*)(int, int))v42)(loc32.f0, (int)&g_0057abfc)) {
                                    v22 = p1->f0;
                                    v24 = (int)&g_0057abe8;
                                    v25 = ((int (__stdcall *)(int, int))v15)(4, 0);
                                } else {
                                    v21 = fn_00466d50((S2 *)((int)v19 + 0xc));
                                    v22 = p1->f0;
                                    if (v21) {
                                        ((int (*)(S1 *, int, int))v22->fd4)(p1, (int)&g_0057abdc, ((int (__stdcall *)(int, int, int))v15)(4, 0, v21->f14));
                                        goto L004667f0;
                                    }
                                    v24 = (int)&g_0057aae4;
                                    v25 = ((int (__stdcall *)(int, int))v15)(4, 0);
                                }
                                ((int (*)(S1 *, int, int))v22->fd4)(p1, v24, v25);
L004667f0:
                                ((int (__stdcall *)(int, int))g_00541d9c)(0x27, 1);
                                v26 = -1;
L00466809:
                                fn_005275de();
                                v42 = g_00541914;
                            }
                        }
                    }
                }
            }
L00466814:
            v43 = p4 + 1;
            p4 = v43;
        } while (v43 < v6);
L0046682e:
        loc40.f0 = 0;
        if (v6 <= 0) {
            v82 = v6;
        } else {
            v44 = g_00541d2c;
            v45 = g_00541914;
L0046684e:
            v46 = loc28.f0;
            v47 = loc40.f0;
            v48 = v46->f4;
            v49 = (S11 *)((int *)v48)[v47];
            if (p3 == 4) {
                goto L00466c11;
            }
            if (p3 == 0x24) {
                goto L00466a27;
            }
            if (p3 == 0x34) {
                goto L00466955;
            }
            if (v49->f14 != p3) {
            } else if (v49->f10 != p2) {
            } else {
                fn_005277c4(((int (__stdcall *)(int, int))v44)(4, 0));
                if ((char)!((int (*)(S1 *, int))v45)(p1, (int)&g_0057abd4)) {
                    loc16.f0 = p1->f0;
                    v52 = loc16.f0;
                    v53 = (int)&g_0057abbc;
                    v54 = ((int (__stdcall *)(int, int))v44)(4, 0);
                    goto L00466936;
                }
                v50 = fn_00466d50((S2 *)((int)v49 + 0xc));
                v51 = p1->f0;
                if (v50) {
                    loc16.f0 = v51;
                    ((int (*)(S1 *, int, int))loc16.f4->fd4)(p1, (int)&g_0057abdc, ((int (__stdcall *)(int, int, int))v44)(4, 0, v50->f14));
                } else {
                    loc16.f0 = v51;
                    v52 = loc16.f0;
                    v53 = (int)&g_0057aae4;
                    v54 = ((int (__stdcall *)(int, int))v44)(4, 0);
L00466936:
                    ((int (*)(S1 *, int, int))v52->fd4)(p1, v53, v54);
                }
                v26 = -1;
                fn_005275de();
                goto L00466d24;
L00466955:
                if (v49->f14 != 0x34) {
                    v45 = v45;
                } else {
                    if (((char (__stdcall *)(int, int))g_00541d98)(0x18, 0) != 0) {
                        goto L00466d1e;
                    }
                    if (v49->f10 != p2) {
                        goto L00466d1e;
                    }
                    fn_005277c4(((int (__stdcall *)(int, int))v44)(4, 0));
                    if ((char)!_mbscmp(loc32.f0, (int)&g_0057abd4)) {
                        v55 = p1->f0;
                        v59 = (int)&g_0057abbc;
                        v60 = ((int (__stdcall *)(int, int))v44)(4, 0);
                    } else {
                        v56 = fn_00466d50((S2 *)((int)v49 + 0xc));
                        v57 = p1->f0;
                        if (v56) {
                            ((int (*)(S1 *, int, int))v57->fd4)(p1, (int)&g_0057abdc, ((int (__stdcall *)(int, int, int))v44)(4, 0, v56->f14));
                            goto L00466a16;
                        }
                        v55 = v57;
                        v59 = (int)&g_0057aae4;
                        v60 = ((int (__stdcall *)(int, int))v44)(4, 0);
                    }
                    ((int (*)(S1 *, int, int))v55->fd4)(p1, v59, v60);
L00466a16:
                    v26 = -1;
                    goto L00466d19;
L00466a27:
                    if (v49->f14 != 0x24) {
                    } else {
                        v61 = v49->f8;
                        if (v61 != p2) {
                            v45 = v45;
                        } else {
                            v62 = v49->f10;
                            if (!p4) {
                                goto L00466b34;
                            }
                            if (v61 == v62) {
                                v45 = v45;
                            } else if (((char (__stdcall *)(int, int))g_00541d98)(0x18, 0) != 0) {
                            } else {
                                fn_005277c4(((int (__stdcall *)(int, int))v44)(4, 0));
                                if ((char)!((int (*)(int, int))v45)(loc36.f0, (int)&g_0057abd4)) {
                                    loc16.f0 = p1->f0;
                                    v65 = loc16.f0;
                                    v66 = (int)&g_0057abbc;
                                    v67 = ((int (__stdcall *)(int, int))v44)(4, 0);
                                } else {
                                    v63 = fn_00466d50((S2 *)((int)v49 + 4));
                                    v64 = p1->f0;
                                    if (v63) {
                                        loc16.f0 = v64;
                                        ((int (*)(S1 *, int, int))loc16.f4->fd4)(p1, (int)&g_0057abdc, ((int (__stdcall *)(int, int, int))v44)(4, 0, v63->f14));
                                        goto L00466b1e;
                                    }
                                    loc16.f0 = v64;
                                    v65 = loc16.f0;
                                    v66 = (int)&g_0057aae4;
                                    v67 = ((int (__stdcall *)(int, int))v44)(4, 0);
                                }
                                ((int (*)(S1 *, int, int))v65->fd4)(p1, v66, v67);
L00466b1e:
                                v26 = -1;
                                fn_005275de();
                                goto L00466d24;
L00466b34:
                                if (v61 != v62) {
                                    v45 = v45;
                                } else if (((char (__stdcall *)(int, int))g_00541d98)(0x18, 0) != 0) {
                                } else {
                                    fn_005277c4(((int (__stdcall *)(int, int))v44)(4, 0));
                                    if ((char)!((int (*)(int, int))v45)(loc24.f0, (int)&g_0057abd4)) {
                                        loc16.f0 = p1->f0;
                                        v70 = loc16.f0;
                                        v71 = (int)&g_0057abbc;
                                        v72 = ((int (__stdcall *)(int, int))v44)(4, 0);
                                    } else {
                                        v68 = fn_00466d50((S2 *)((int)v49 + 4));
                                        v69 = p1->f0;
                                        if (v68) {
                                            loc16.f0 = v69;
                                            ((int (*)(S1 *, int, int))loc16.f4->fd4)(p1, (int)&g_0057abdc, ((int (__stdcall *)(int, int, int))v44)(4, 0, v68->f14));
                                            goto L00466bfb;
                                        }
                                        loc16.f0 = v69;
                                        v70 = loc16.f0;
                                        v71 = (int)&g_0057aae4;
                                        v72 = ((int (__stdcall *)(int, int))v44)(4, 0);
                                    }
                                    ((int (*)(S1 *, int, int))v70->fd4)(p1, v71, v72);
L00466bfb:
                                    v26 = -1;
                                    fn_005275de();
                                    goto L00466d24;
L00466c11:
                                    if (!v1->f2dc) {
                                    } else {
                                        v73 = v49->f14;
                                        if (v73 != 4) {
                                            if (v73 != 0x22) {
                                                v45 = v45;
                                                goto L00466d24;
                                            }
                                        }
                                        if (v49->f10 != p2) {
                                            v45 = v45;
                                        } else if (((char (__stdcall *)(int, int))g_00541d98)(0x18, 0) != 0) {
                                            v45 = v45;
                                        } else if (((char (__stdcall *)(int, int))g_00541d98)(0x27, 0) != 0) {
                                            v45 = v45;
                                        } else {
                                            fn_005277c4(((int (__stdcall *)(int, int))v44)(4, 0));
                                            if ((char)!((int (*)(S3 *, int))v45)(loc20.f0, (int)&g_0057abd4)) {
                                                v76 = p1->f0;
                                                v78 = (int)&g_0057abbc;
                                                v79 = ((int (__stdcall *)(int, int))v44)(4, 0);
                                            } else {
                                                v75 = fn_00466d50((S2 *)((int)v49 + 0xc));
                                                v76 = p1->f0;
                                                if (v75) {
                                                    ((int (*)(S1 *, int, int))v76->fd4)(p1, (int)&g_0057abdc, ((int (__stdcall *)(int, int, int))v44)(4, 0, v75->f14));
                                                    goto L00466d00;
                                                }
                                                v78 = (int)&g_0057aae4;
                                                v79 = ((int (__stdcall *)(int, int))v44)(4, 0);
                                            }
                                            ((int (*)(S1 *, int, int))v76->fd4)(p1, v78, v79);
L00466d00:
                                            ((int (__stdcall *)(int, int))g_00541d9c)(0x27, 1);
                                            v26 = -1;
L00466d19:
                                            fn_005275de();
L00466d1e:
                                            v45 = g_00541914;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
L00466d24:
            v81 = loc40.f0;
            v82 = v81 + 1;
            loc40.f0 = v82;
            if (v82 < v6) {
                goto L0046684e;
            }
        }
    }
    return v82;
}
