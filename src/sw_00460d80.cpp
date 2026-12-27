// 0x00460d80 OPEN flags=/O2 size=12000
// OPEN: DIFFERENT size differs: the object's function "?fn_00460d80@S2@@QAEXXZ" is 11024 bytes, declared 12000; DISTANCE order=5185 size=976 slots=7 regs_local=88 regs_eval=81 bytes=8691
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
struct S1 { int unk0; int f4; int f8; };
struct S2 { int unk0[25]; S6 *f64; int unk68[150]; int f2c0; int f2c4; int unk2c8; int unk2cc; int unk2d0; int f2d4; int unk2d8; int f2dc; int f2e0; int f2e4; int f2e8; int unk2ec; int unk2f0; int f2f4; int unk2f8; int unk2fc; S11 *f300; S12 *f304; int fn_0045fe40(int, int, int); void fn_00460d80(void); };
struct S3 { int unk0[104]; S4 *f1a0; int unk1a4[9]; int f1c8; int unk1cc[170]; int f474; int unk478; int f47c; int f480; int f484; int unk488; int f48c; int unk490; int unk494; int unk498; int unk49c; int f4a0; int unk4a4; int f4a8; int fn_00507390(int); };
struct S4 { S4 *f0; int unk4; int f8; };
struct S5 { int unk0; int f4; unsigned char f8; char unk9; short unka; int fc; unsigned char f10; unsigned char f11; short unk12; int f14; int unk18; int f1c; };
struct S6 { unsigned char f0; char f1; unsigned char f2; unsigned char f3; unsigned char f4; unsigned char f5; unsigned char f6; unsigned char f7; unsigned char f8; unsigned char f9; unsigned char fa; unsigned char fb; unsigned char fc; unsigned char fd; unsigned char fe; unsigned char ff; unsigned char f10; unsigned char f11; unsigned char f12; unsigned char f13; unsigned char f14; unsigned char f15; unsigned char f16; unsigned char f17; unsigned char f18; unsigned char f19; unsigned char f1a; unsigned char f1b; unsigned char f1c; unsigned char f1d; unsigned char f1e; unsigned char f1f; unsigned char f20; unsigned char f21; unsigned char f22; unsigned char f23; short unk24; unsigned char f26; };
struct S7 { S7 *f0; int unk4; int f8; };
struct S8 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int fc; unsigned char f10; char unk11; short unk12; int f14; };
struct S9 { int f0; int f4; int f8; S1 *fc; char f10; char f11; char f12; char f13; char f14; char f15; char unk16; char f17; char f18; char f19; char f1a; char f1b; char f1c; char f1d; char f1e; char f1f; char f20; char unk21; short unk22; };
struct S10 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; };
struct S11 { int unk0[91]; S1 *f16c; int unk170[25]; int f1d4; int unk1d8[83]; S13 *f324; };
struct S12 { int unk0; int unk4; int f8; };
struct S13 { int unk0; S7 *f4; };
extern unsigned char g_004637ec[];
extern unsigned char g_00463840[];
extern unsigned char g_00463870[];
extern unsigned char g_004638a0[];
extern unsigned char g_004638d0[];
extern unsigned char g_00463900[];
extern unsigned char g_00463990[];
extern unsigned char g_004639c0[];
extern unsigned char g_00463a58[];
extern unsigned char g_00463aac[];
extern unsigned char g_00463adc[];
extern unsigned char g_00463b10[];
extern unsigned char g_00463b44[];
extern unsigned char g_00463b78[];
extern int g_00541d24;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057aa04;
extern int g_0057aa70;
extern int g_005d25b0;
extern S3 *g_005d2fa0;
int fn_0046c180(void);
int fn_005275de(void);
int fn_00527776(void);
int fn_00527794(void);
int __stdcall fn_005277a0(int);
int fn_00527800(S9 *, int, int);
int fn_00527800(S9 *, int, int, int);
int __stdcall fn_00527b30(int);
int __stdcall fn_00527bba(int, int);

void S2::fn_00460d80(void)
{
    S3 *v0;
    int v1;
    int v2;
    int v3;
    S4 *v5;
    S3 *v6;
    int v7;
    int v8;
    S1 *v9;
    int v10;
    int v11;
    S5 *v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v25;
    int v27;
    int v28;
    S6 *v29;
    S4 *v30;
    S3 *v32;
    int v33;
    int v34;
    int v35;
    S7 *v38;
    int v40;
    int v41;
    int v42;
    int v43;
    S1 *v44;
    int v45;
    S8 *v46;
    int v47;
    int v48;
    int v49;
    int v50;
    int v51;
    int v52;
    int v53;
    int v54;
    int v55;
    int v56;
    int v57;
    int v58;
    int v59;
    int v60;
    int v61;
    int v62;
    int v64;
    int v65;
    int v66;
    int v67;
    int v68;
    int v69;
    int v70;
    S7 *v71;
    int v75;
    int v76;
    int v77;
    int v78;
    int v79;
    int v80;
    int v81;
    int v82;
    int v83;
    S9 loc76;
    S10 loc40;

    v0 = g_005d2fa0;
    if (!v0->f1c8) {
        loc76.f10 = 6;
        loc76.f11 = 0;
        loc76.f12 = 2;
        loc76.f13 = 2;
        loc76.f14 = 2;
        loc76.f15 = 2;
        loc76.f17 = 0;
        loc76.f18 = 2;
        loc76.f19 = 6;
        loc76.f1a = 8;
        loc76.f1b = 6;
        loc76.f1c = 2;
        loc76.f1d = 6;
        loc76.f1e = 4;
        loc76.f1f = 4;
        loc76.f20 = 2;
L00460e50:
        v1 = g_00541d9c;
        v2 = g_00541d98;
        if (v0->fn_00507390(0)) {
            if (!((char (__stdcall *)(int, int))v2)(0x18, 0)) {
                goto L00460e84;
            }
            this->f64->f5 = 1;
            ((int (__stdcall *)(int, int))v1)(0x18, 0);
        }
L00460e84:
        if (!g_005d2fa0->fn_00507390(1)) {
            goto L00460eb2;
        }
        if (!((char (__stdcall *)(int, int))v2)(0x18, 0)) {
            goto L00460eb2;
        }
        this->f64->f4 = 1;
        ((int (__stdcall *)(int, int))v1)(0x18, 0);
L00460eb2:
        v3 = g_005d2fa0->fn_00507390(0xa);
        fn_00527776();
        loc40.f24 = 0;
        loc76.fc = this->f300->f16c;
        loc76.f4 = this->f300->f16c->f8;
        if (!g_005d2fa0->f1c8) {
            if (!g_005d2fa0->f1a0) {
                v32 = g_005d2fa0;
            } else {
                v30 = g_005d2fa0->f1a0;
                do {
                    v30 = v30->f0;
                    if (((char (__stdcall *)(int, int))v2)(0, 0) == 1) {
                        goto L0046228a;
                    }
                    if (((char (__stdcall *)(int, int))v2)(0, 0) != 2) {
                        goto L004622ae;
                    }
L0046228a:
                    ((int (__stdcall *)(int, int))g_00541d9c)(0x27, 0);
                    ((int (__stdcall *)(int, int))g_00541d9c)(0x28, 0);
                    ((int (__stdcall *)(int, int))g_00541d9c)(0x40, 0);
L004622ae:
                    ;
                } while (v30 != 0);
                v32 = g_005d2fa0;
            }
            if (!v32->fn_00507390(2)) {
                goto L004622f3;
            }
            v33 = g_00541d24;
            if (!(((int (__stdcall *)(int, int))v33)(0x29, 0) & 0x8000)) {
                goto L004622f3;
            }
            this->f2d4 += ((int (__stdcall *)(int, int))v33)(5, 0) & 0xffff;
L004622f3:
            if (g_005d2fa0->f474 == 1) {
                goto L00462430;
            }
            switch (g_005d25b0) {
            case 0x11:
                goto L00462323;
            case 0x10:
                if (this->f2e0 != 0) {
                    goto L00462430;
                }
                if (this->f2c0 >= 7) {
                    goto L00462430;
                }
                this->f2c0 = 7;
                goto L00462430;
            case 0xf:
                if (!this->f2dc) {
                    goto L00462430;
                }
                v34 = fn_0046c180();
                if (v34 < 4) {
                    if (v34 < 3) {
                        if (v34 < 2) {
                            if (v34 < 1) {
                                if (this->f2c0 >= 8) {
                                    goto L00462430;
                                }
                                v35 = 8;
L0046242a:
                                this->f2c0 = v35;
L00462430:
                                loc76.f8 = 0;
                                if (loc76.f4 <= 0) {
                                    goto L00462c86;
                                }
                                v43 = g_00541d9c;
L0046244a:
                                v44 = loc76.fc;
                                v45 = v44->f4;
                                v46 = (S8 *)((int *)v45)[loc76.f8];
                                if ((unsigned int)(v46->f14 - 4) > 48) {
                                    goto L00462c71;
                                }
                                switch (v46->f14) {
                                case 4:
                                    if (v46->f10 == 1) {
                                        goto L00462a0a;
                                    }
                                    if (v46->f10 != 2) {
                                        goto L00462c71;
                                    }
L00462a0a:
                                    if (!this->f2dc) {
                                        if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                            goto L00462a83;
                                        }
                                        this->f64->f3 += 1;
L00462a83:
                                        v47 = 0xf069;
                                        v48 = loc76.f11;
                                        v49 = 0;
                                        goto L00462c6a;
                                    }
                                    if (((char (__stdcall *)(int, int))v2)(0x27, 0) != 0) {
                                        goto L00462c71;
                                    }
                                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                        goto L00462a38;
                                    }
                                    this->f64->f4 += 1;
L00462a38:
                                    if ((unsigned char)((char (__stdcall *)(int, int))v2)(0x40, 0) >= 2) {
                                        goto L00462a4e;
                                    }
                                    ((int (__stdcall *)(int, int))v43)(0x40, 2);
L00462a4e:
                                    this->fn_0045fe40(0xf067, -loc76.f1e, 0);
                                    ((int (__stdcall *)(int, int))v43)(0x27, 1);
                                    goto L00462c71;
                                case 5:
                                    if (v46->f10 != 7) {
                                        if (v46->f10 == 5) {
                                            goto L00462bfc;
                                        }
                                        if (v46->f10 != 6) {
                                            goto L00462c71;
                                        }
                                    }
L00462bfc:
                                    this->f64->f5 += 1;
                                    v47 = 0xf06c;
                                    v48 = -loc76.f1f;
                                    v49 = 0;
                                    goto L00462c6a;
                                case 6:
                                case 7:
                                case 8:
                                case 9:
                                case 0xa:
                                case 0xb:
                                case 0xc:
                                case 0xd:
                                case 0xe:
                                case 0xf:
                                case 0x10:
                                case 0x11:
                                case 0x12:
                                case 0x13:
                                case 0x14:
                                case 0x15:
                                case 0x16:
                                case 0x17:
                                case 0x18:
                                case 0x19:
                                case 0x1a:
                                case 0x1b:
                                case 0x1e:
                                case 0x1f:
                                case 0x20:
                                case 0x21:
                                case 0x23:
                                case 0x25:
                                case 0x26:
                                case 0x27:
                                case 0x28:
                                case 0x29:
                                case 0x2a:
                                case 0x2b:
                                case 0x2c:
                                case 0x2d:
                                case 0x2e:
                                case 0x2f:
                                case 0x30:
                                case 0x31:
                                case 0x32:
                                    goto L00462c71;
                                case 0x1c:
                                    if (v46->f10 == 7) {
                                        goto L00462bd6;
                                    }
                                    if (v46->f10 == 5) {
                                        goto L00462bd6;
                                    }
                                    if (v46->f10 != 6) {
                                        goto L00462c71;
                                    }
L00462bd6:
                                    this->f64->f6 += 1;
                                    v47 = 0xf06b;
                                    v48 = -loc76.f20;
                                    v49 = 0;
                                    goto L00462c6a;
                                case 0x1d:
                                    if (v46->f10 != 7) {
                                        if (v46->f10 == 5) {
                                            goto L00462bb1;
                                        }
                                        if (v46->f10 != 6) {
                                            goto L00462c71;
                                        }
                                    }
L00462bb1:
                                    v47 = 0xf06a;
                                    v48 = loc76.f18;
                                    v49 = 0;
                                    goto L00462c6a;
                                case 0x22:
                                    if (v46->f8 != 1) {
                                        if (v46->f8 != 2) {
                                            goto L00462c71;
                                        }
                                    }
                                    if (!this->f2dc) {
                                        goto L00462c5b;
                                    }
                                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                        goto L00462c5b;
                                    }
                                    this->f64->f4 += 1;
                                    if ((unsigned char)((char (__stdcall *)(int, int))v2)(0x40, 0) >= 2) {
                                        goto L00462c5b;
                                    }
                                    ((int (__stdcall *)(int, int))v43)(0x40, 2);
L00462c5b:
                                    v47 = 0xf06d;
                                    v48 = -loc76.f1d;
                                    v49 = 0;
L00462c6a:
                                    this->fn_0045fe40(v47, v48, v49);
L00462c71:
                                    loc76.f8 += 1;
                                    if (loc76.f8 < loc76.f4) {
                                        goto L0046244a;
                                    }
L00462c86:
                                    if (this->f64->f13) {
                                        this->fn_0045fe40(0xf06e, loc76.f13, 0);
                                    }
                                    if (!this->f64->f12) {
                                        goto L00462cc2;
                                    }
                                    this->fn_0045fe40(0xf06f, loc76.f14, 0);
L00462cc2:
                                    if (!this->f64->f14) {
                                        goto L00462ce0;
                                    }
                                    this->fn_0045fe40(0xf070, loc76.f15, 0);
L00462ce0:
                                    if (this->f64->f1 <= 0) {
                                        goto L00462d08;
                                    }
                                    v50 = 0;
                                    for (;;) {
                                        this->fn_0045fe40(0xf052, 2, 0);
                                        if ((v50 + 1) >= this->f64->f1) {
                                            break;
                                        }
                                        v50 = v50 + 1;
                                    }
L00462d08:
                                    if (g_005d2fa0->f474 == 1) {
                                        goto L0046377c;
                                    }
                                    if ((unsigned int)(g_005d25b0 - 0x10) > 13) {
                                        goto L0046377c;
                                    }
                                    switch (g_005d25b0) {
                                    case 0x10:
                                        goto L00462d38;
                                    case 0x11:
                                        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
                                            if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
                                                if (!((char (__stdcall *)(int, int))v2)(2, 0)) {
                                                    v78 = 0;
                                                } else {
                                                    v78 = 1;
                                                }
L00462e57:
                                                if (!v78) {
                                                    this->f2f4 = 1;
                                                    this->fn_0045fe40(0xf075, -0x14, 0);
                                                    goto L0046377c;
                                                }
                                                this->fn_0045fe40(0xf076, v78 * 3, 0);
                                                goto L0046377c;
                                            }
                                            v78 = 2;
                                            goto L00462e57;
                                        }
                                        v78 = 3;
                                        goto L00462e57;
                                    case 0x12:
                                        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
                                            this->fn_0045fe40(0xf077, -0x14, 0);
                                            goto L0046377c;
                                        }
                                        this->fn_0045fe40(0xf134, 0x14, 0);
                                        goto L0046377c;
                                    case 0x13:
                                        v75 = ((int (__stdcall *)(int, int))v2)(0, 0);
                                        v76 = ((int (__stdcall *)(int, int))v2)(1, 0);
                                        v77 = ((int (__stdcall *)(int, int))v2)(2, 0);
                                        if (!(v75 & 0xff)) {
                                            if (!(v76 & 0xff)) {
                                                this->fn_0045fe40(0xf078, -this->f2c4, 1);
                                                goto L00463772;
                                            }
                                            if (v77 & 0xff) {
                                                this->fn_0045fe40(0xf079, 0x14, 0);
                                                goto L0046377c;
                                            }
                                            this->fn_0045fe40(0xf165, 0xa, 0);
                                            goto L0046377c;
                                        }
                                        this->fn_0045fe40(0xf078, -this->f2c4, 1);
                                        goto L00463772;
                                    case 0x14:
                                        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
                                            if (!((char (__stdcall *)(int, int))v2)(3, 0)) {
                                                this->fn_0045fe40(0xf07c, -this->f2c4, 1);
                                                this->f2e4 = 1;
                                                goto L0046377c;
                                            }
                                            this->fn_0045fe40(0xf07b, -this->f2c4, 1);
                                            this->f2e4 = 1;
                                            goto L0046377c;
                                        }
                                        this->fn_0045fe40(0xf07a, 0x14, 0);
                                        goto L0046377c;
                                    case 0x15:
                                        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
                                            goto L00463004;
                                        }
                                        if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
                                            goto L00463004;
                                        }
                                        this->fn_0045fe40(0xf07d, 0x14, 0);
                                        goto L0046377c;
                                    case 0x16:
                                        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
                                            this->fn_0045fe40(0xf081, -this->f2c4, 1);
                                            this->f2e4 = 1;
                                            goto L0046377c;
                                        }
                                        this->fn_0045fe40(0xf080, 0x14, 0);
                                        goto L0046377c;
                                    case 0x17:
                                        if (((char (__stdcall *)(int, int))v2)(0, 0) != 0) {
                                            goto L004630f0;
                                        }
                                        if (((char (__stdcall *)(int, int))v2)(1, 0) != 0) {
                                            goto L004630f0;
                                        }
                                        this->fn_0045fe40(0xf083, -0x14, 0);
                                        goto L0046377c;
                                    case 0x18:
                                        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
                                            if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
                                                if (!((char (__stdcall *)(int, int))v2)(2, 0)) {
                                                    this->fn_0045fe40(0xf087, -this->f2c4, 1);
                                                    this->f2e4 = 1;
                                                    goto L0046377c;
                                                }
                                                this->fn_0045fe40(0xf086, 0x14, 0);
                                                this->f2c0 = 4;
                                                goto L0046377c;
                                            }
                                            this->fn_0045fe40(0xf085, 0xa, 0);
                                            this->f2c0 = 5;
                                            goto L0046377c;
                                        }
                                        this->fn_0045fe40(0xf084, 3, 0);
                                        this->f2c0 = 6;
                                        goto L0046377c;
                                    case 0x19:
                                        if (((char (__stdcall *)(int, int))v2)(0, 0) != 0) {
                                            if (!this->f300->f324->f4) {
                                                v70 = 0;
                                            } else {
                                                v70 = 0;
                                                v71 = this->f300->f324->f4;
                                                do {
                                                    v71 = v71->f0;
                                                    if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) == 0x27) {
                                                        goto L00463270;
                                                    }
                                                    if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) == 0x28) {
                                                        goto L00463270;
                                                    }
                                                    if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) == 0x29) {
                                                        goto L00463270;
                                                    }
                                                    if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) == 0x2a) {
                                                        goto L00463270;
                                                    }
                                                    if (((char (__stdcall *)(int, int))g_00541d98)(0, 0) != 0x2b) {
                                                    } else {
L00463270:
                                                        v70 = v70 + 1;
                                                    }
                                                } while (v71 != 0);
                                            }
                                            if (!v70) {
                                                goto L0046377c;
                                            }
                                            fn_00527800(&loc76, (int)&g_0057aa70, v70);
                                            this->f2c4 += v70 * 2;
                                            fn_00527bba(this->f304->f8, loc76.f0);
                                            fn_00527800(&loc76, (int)&g_0057aa04, v70 * 2, this->f2c4);
                                            fn_00527bba(this->f304->f8, loc76.f0);
                                            goto L0046377c;
                                        }
                                        this->fn_0045fe40(0xf088, -this->f2c4, 1);
                                        this->f2e4 = 1;
                                        goto L0046377c;
                                    case 0x1a:
                                        v65 = g_00541d98;
                                        v66 = ((int (__stdcall *)(int, int))v65)(0, 0);
                                        v67 = ((int (__stdcall *)(int, int))v65)(1, 0);
                                        v68 = ((int (__stdcall *)(int, int))g_00541d98)(2, 0);
                                        v69 = ((int (__stdcall *)(int, int))g_00541d98)(3, 0);
                                        loc76.f8 = v69 & 0xff;
                                        if (!(v66 & 0xff)) {
                                            goto L00463366;
                                        }
                                        if (!(v67 & 0xff)) {
                                            goto L00463362;
                                        }
                                        if (!(v68 & 0xff)) {
                                            goto L00463362;
                                        }
                                        if (!(v69 & 0xff)) {
                                            goto L00463362;
                                        }
                                        this->fn_0045fe40(0xf089, 0x14, 0);
                                        goto L0046377c;
                                    case 0x1b:
                                        if (((char (__stdcall *)(int, int))v2)(0, 0) != 0) {
                                            goto L0046341f;
                                        }
                                        if (((char (__stdcall *)(int, int))v2)(1, 0) != 0) {
                                            goto L0046341f;
                                        }
                                        this->fn_0045fe40(0xf08b, 0x14, 0);
                                        goto L0046377c;
                                    case 0x1c:
                                        v58 = g_00541d98;
                                        v59 = ((int (__stdcall *)(int, int))v58)(0, 0);
                                        v60 = ((int (__stdcall *)(int, int))v58)(1, 0);
                                        v61 = ((int (__stdcall *)(int, int))g_00541d98)(2, 0);
                                        loc76.fc = (S1 *)(((int (__stdcall *)(int, int))g_00541d98)(3, 0) & 0xff);
                                        if (v59 & 0xff) {
                                            if (!(v60 & 0xff)) {
                                                this->fn_0045fe40(0xf08f, -this->f2c4, 1);
                                                v64 = 0xf128;
L00463553:
                                                fn_00527b30(v64);
                                                this->f2c0 = 0xb;
                                                goto L00463772;
                                            }
L00463519:
                                            this->fn_0045fe40(0xf090, -this->f2c4, 1);
                                            v64 = 0xf129;
                                            goto L00463553;
                                        }
                                        if (v60 & 0xff) {
                                            goto L00463519;
                                        }
                                        this->fn_0045fe40(0xf08e, 0x14, v60 & 0xff);
                                        if (!(v61 & 0xff)) {
                                            goto L0046377c;
                                        }
                                        if (!loc76.fc) {
                                            goto L0046377c;
                                        }
                                        this->fn_0045fe40(0xf08c, -this->f2c4, 1);
                                        this->f2c0 = 0xd;
                                        v62 = 0xf12b;
                                        goto L00463767;
                                    case 0x1d:
                                        v51 = g_00541d98;
                                        v52 = ((int (__stdcall *)(int, int))v51)(0, 0);
                                        v53 = ((int (__stdcall *)(int, int))v51)(1, 0);
                                        v54 = ((int (__stdcall *)(int, int))g_00541d98)(2, 0);
                                        loc76.f4 = ((int (__stdcall *)(int, int))g_00541d98)(3, 0) & 0xff;
                                        if (v52 & 0xff) {
                                            if (!(v53 & 0xff)) {
                                                this->fn_0045fe40(0xf08f, -this->f2c4, 1);
                                                if (v54 & 0xff) {
                                                    goto L0046372d;
                                                }
                                                if (loc76.f4 != 0) {
                                                    if (!(v54 & 0xff)) {
                                                        goto L0046374b;
                                                    }
L0046372d:
                                                    this->fn_0045fe40(0xf091, -this->f2c4, 1);
                                                    v62 = 0xf16b;
                                                    goto L00463767;
                                                }
                                                this->fn_0045fe40(0xf166, -this->f2c4, 1);
                                                v62 = 0xf16a;
                                                goto L00463767;
                                            }
L00463661:
                                            this->fn_0045fe40(0xf090, -this->f2c4, 1);
                                            if (v54 & 0xff) {
                                                goto L004636a9;
                                            }
                                            if (loc76.f4 != 0) {
                                                if (!(v54 & 0xff)) {
                                                    this->fn_0045fe40(0xf092, -this->f2c4, 1);
                                                    v62 = 0xf169;
                                                    goto L00463767;
                                                }
L004636a9:
                                                this->fn_0045fe40(0xf091, -this->f2c4, 1);
                                                v62 = 0xf168;
                                                goto L00463767;
                                            }
                                            this->fn_0045fe40(0xf166, -this->f2c4, 1);
                                            v62 = 0xf167;
                                            goto L00463767;
                                        }
                                        if (v53 & 0xff) {
                                            goto L00463661;
                                        }
                                        this->fn_0045fe40(0xf08e, 0x14, v53 & 0xff);
                                        fn_00527b30(0xf097);
                                        if (v54 & 0xff) {
                                            if (!loc76.f4) {
                                                this->f64->fa += 1;
                                                v55 = 0xf091;
                                                v56 = 0;
                                                v57 = 0;
L00463643:
                                                this->fn_0045fe40(v55, v56, v57);
                                                this->f2e8 = 1;
                                                goto L00463772;
                                            }
L00463623:
                                            this->f64->f4 += 1;
                                            v55 = 0xf092;
                                            v56 = 0;
                                            v57 = 0;
                                            goto L00463643;
                                        }
                                        if (loc76.f4 != 0) {
                                            goto L00463623;
                                        }
                                        this->fn_0045fe40(0xf166, -this->f2c4, 1);
                                        v62 = 0xf16f;
                                        goto L0046376d;
                                    }
L00462d38:
                                    v79 = g_00541d98;
                                    v80 = ((int (__stdcall *)(int, int))v79)(0, 0);
                                    v81 = ((int (__stdcall *)(int, int))v79)(1, 0);
                                    v82 = ((int (__stdcall *)(int, int))g_00541d98)(2, 0);
                                    v83 = ((int (__stdcall *)(int, int))g_00541d98)(3, 0);
                                    if (v81 & 0xff) {
                                        goto L00462dda;
                                    }
                                    if (v83 & 0xff) {
                                        if (!(v81 & 0xff)) {
                                            goto L00462dfd;
                                        }
L00462dda:
                                        if (!(v83 & 0xff)) {
                                            goto L00462dfd;
                                        }
                                        this->f2f4 = 1;
                                        this->fn_0045fe40(0xf071, -0x14, 0);
                                        goto L0046377c;
                                    }
                                    if (v80 & 0xff) {
                                        goto L00462d9e;
                                    }
                                    if (!(v82 & 0xff)) {
                                        goto L0046377c;
                                    }
                                    if (!(v80 & 0xff)) {
                                        goto L00462dc1;
                                    }
L00462d9e:
                                    if (!(v82 & 0xff)) {
                                        goto L00462dc1;
                                    }
                                    this->f2f4 = 1;
                                    this->fn_0045fe40(0xf073, -0x14, 0);
                                    goto L0046377c;
                                case 0x24:
                                    if (v46->f8 == 1) {
                                        if (v46->f10 == 7) {
                                            goto L00462b3e;
                                        }
                                        if (v46->f10 == 5) {
                                            goto L00462b3e;
                                        }
                                        if (v46->f10 == 6) {
                                            goto L00462b3e;
                                        }
                                        this->f64->f3 += 1;
                                        v47 = 0xf069;
                                        v48 = loc76.f1c;
                                        v49 = 0;
                                        goto L00462c6a;
                                    }
                                    if ((unsigned char)v46->f8 <= 4) {
                                        goto L00462c71;
                                    }
                                    if ((unsigned char)v46->f8 > 7) {
                                        goto L00462c71;
                                    }
                                    if (v46->f10 == 7) {
                                        goto L00462abf;
                                    }
                                    if (v46->f10 == 5) {
                                        goto L00462abf;
                                    }
                                    if (v46->f10 != 6) {
                                        goto L00462c71;
                                    }
L00462abf:
                                    if (g_005d2fa0->f474 == 1) {
                                        goto L00462c71;
                                    }
                                    if (!g_005d2fa0->f474) {
                                        goto L00462c71;
                                    }
                                    if (((char (__stdcall *)(int, int))v2)(0x3f, 0) == -1) {
                                        goto L00462c71;
                                    }
                                    if (((char (__stdcall *)(int, int))v2)(0x28, 0) != 0) {
                                        goto L00462c71;
                                    }
                                    this->f64->f26 += 1;
                                    ((int (__stdcall *)(int, int))v43)(0x28, 1);
                                    goto L00462c71;
                                case 0x33:
                                    goto L00462476;
                                case 0x34:
                                    if ((unsigned int)v46->f8 > 7) {
                                        goto L00462c71;
                                    }
                                    switch (v46->f8) {
                                    case 0:
                                        if ((unsigned int)v46->f10 > 7) {
                                            goto L00462c71;
                                        }
                                        switch (v46->f10) {
                                        case 0:
                                            if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                                goto L004628d7;
                                            }
                                            this->f64->f10 += 1;
                                            this->f64->f1d += 1;
L004628d7:
                                            v47 = 0xf03d;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        case 1:
                                        case 2:
                                            if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                                goto L00462903;
                                            }
                                            this->f64->ff += 1;
                                            this->f64->f1f += 1;
L00462903:
                                            v47 = 0xf15a;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        case 3:
                                            goto L00462898;
                                        case 4:
                                            goto L00462c71;
                                        case 5:
                                        case 6:
                                            if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                                goto L00462923;
                                            }
                                            this->f64->f0 += 1;
L00462923:
                                            v47 = 0xf15b;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        case 7:
                                            v47 = 0xf15c;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        }
L00462898:
                                        if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                            goto L004628ab;
                                        }
                                        this->f64->f18 += 1;
L004628ab:
                                        v47 = 0xf03e;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 1:
                                        goto L004626e5;
                                    case 2:
                                    case 3:
                                    case 4:
                                        goto L00462c71;
                                    case 5:
                                    case 6:
                                        if ((unsigned int)v46->f10 > 7) {
                                            goto L00462c71;
                                        }
                                        switch (v46->f10) {
                                        case 0:
                                            if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                                goto L00462808;
                                            }
                                            this->f64->f10 += 1;
                                            this->f64->f1d += 1;
L00462808:
                                            v47 = 0xf157;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        case 1:
                                        case 2:
                                            if (((char (__stdcall *)(int, int))v2)(0x18, 0) == 0) {
                                                this->f64->ff += 1;
                                                this->f64->f1f += 1;
                                            }
                                            v47 = 0xf160;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        case 3:
                                            goto L004627c9;
                                        case 4:
                                            goto L00462c71;
                                        case 5:
                                        case 6:
                                            if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                                goto L00462854;
                                            }
                                            this->f64->f0 += 1;
L00462854:
                                            v47 = 0xf158;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        case 7:
                                            if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                                goto L00462875;
                                            }
                                            this->f64->f21 += 1;
L00462875:
                                            v47 = 0xf159;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        }
L004627c9:
                                        if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                            goto L004627dc;
                                        }
                                        this->f64->f18 += 1;
L004627dc:
                                        v47 = 0xf156;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 7:
                                        if ((unsigned int)v46->f10 > 7) {
                                            goto L00462c71;
                                        }
                                        switch (v46->f10) {
                                        case 0:
                                            if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                                goto L00462993;
                                            }
                                            this->f64->f10 += 1;
                                            this->f64->f1d += 1;
L00462993:
                                            v47 = 0xf147;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        case 1:
                                        case 2:
                                            if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                                goto L004629bf;
                                            }
                                            this->f64->ff += 1;
                                            this->f64->f1f += 1;
L004629bf:
                                            v47 = 0xf15d;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        case 3:
                                            goto L00462954;
                                        case 4:
                                            goto L00462c71;
                                        case 5:
                                        case 6:
                                            if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                                goto L004629df;
                                            }
                                            this->f64->f0 += 1;
L004629df:
                                            v47 = 0xf15e;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        case 7:
                                            v47 = 0xf15f;
                                            v48 = 0;
                                            v49 = 0;
                                            goto L00462c6a;
                                        }
L00462954:
                                        if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                            goto L00462967;
                                        }
                                        this->f64->f18 += 1;
L00462967:
                                        v47 = 0xf148;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    }
L004626e5:
                                    if ((unsigned int)v46->f10 > 7) {
                                        goto L00462c71;
                                    }
                                    switch (v46->f10) {
                                    case 0:
                                        if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                                            goto L00462739;
                                        }
                                        this->f64->f10 += 1;
                                        this->f64->f1d += 1;
L00462739:
                                        v47 = 0xf152;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 1:
                                    case 2:
                                        if (((char (__stdcall *)(int, int))v2)(0x18, 0) == 0) {
                                            this->f64->ff += 1;
                                            this->f64->f1f += 1;
                                        }
                                        v47 = 0xf153;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 3:
                                        goto L004626fa;
                                    case 4:
                                        goto L00462c71;
                                    case 5:
                                    case 6:
                                        if (!((char (__stdcall *)(int, int))v2)(0x18, 0)) {
                                            goto L00462785;
                                        }
                                        this->f64->f0 += 1;
L00462785:
                                        v47 = 0xf154;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 7:
                                        if (((char (__stdcall *)(int, int))v2)(0x18, 0) == 0) {
                                            this->f64->f21 += 1;
                                        }
                                        v47 = 0xf155;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    }
L004626fa:
                                    if (((char (__stdcall *)(int, int))v2)(0x18, 0)) {
                                        this->f64->f18 += 1;
                                    }
                                    v47 = 0xf151;
                                    v48 = 0;
                                    v49 = 0;
                                    goto L00462c6a;
                                }
L00462476:
                                if ((unsigned int)v46->f8 > 14) {
                                    goto L00462c71;
                                }
                                switch (v46->f8) {
                                case 0:
                                case 9:
                                case 0xe:
                                    if ((unsigned int)v46->f10 > 14) {
                                        goto L00462c71;
                                    }
                                    switch (v46->f10) {
                                    case 0:
                                    case 8:
                                    case 9:
                                    case 0xe:
                                        this->f64->fb += 1;
                                        v47 = 0xf035;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 1:
                                    case 2:
                                    case 0xd:
                                        this->f64->fa += 1;
                                        v47 = 0xf065;
                                        v48 = -loc76.f19;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 3:
                                        goto L004625d5;
                                    case 4:
                                    case 0xa:
                                    case 0xb:
                                    case 0xc:
                                        goto L00462c71;
                                    case 5:
                                    case 6:
                                        this->f64->f1a += 1;
                                        v47 = 0xf14e;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 7:
                                        this->f64->fc += 1;
                                        v47 = 0xf14f;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    }
L004625d5:
                                    this->f64->f16 += 1;
                                    v47 = 0xf036;
                                    v48 = 0;
                                    v49 = 0;
                                    goto L00462c6a;
                                case 1:
                                case 0xd:
                                    goto L00462493;
                                case 2:
                                case 3:
                                case 4:
                                case 8:
                                case 0xa:
                                case 0xb:
                                case 0xc:
                                    goto L00462c71;
                                case 5:
                                case 6:
                                    if ((unsigned int)v46->f10 > 14) {
                                        goto L00462c71;
                                    }
                                    switch (v46->f10) {
                                    case 0:
                                    case 8:
                                    case 9:
                                    case 0xe:
                                        this->f64->fb += 1;
                                        v47 = 0xf14b;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 1:
                                    case 2:
                                    case 0xd:
                                        this->f64->fa += 1;
                                        v47 = 0xf064;
                                        v48 = -loc76.f19;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 3:
                                        goto L0046254e;
                                    case 4:
                                    case 0xa:
                                    case 0xb:
                                    case 0xc:
                                        goto L00462c71;
                                    case 5:
                                    case 6:
                                        this->f64->f1a += 1;
                                        v47 = 0xf14c;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 7:
                                        this->f64->fc += 1;
                                        v47 = 0xf14d;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    }
L0046254e:
                                    this->f64->f16 += 1;
                                    v47 = 0xf14a;
                                    v48 = 0;
                                    v49 = 0;
                                    goto L00462c6a;
                                case 7:
                                    if ((unsigned int)v46->f10 > 14) {
                                        goto L00462c71;
                                    }
                                    switch (v46->f10) {
                                    case 0:
                                    case 8:
                                    case 9:
                                    case 0xe:
                                        this->f64->fb += 1;
                                        v47 = 0xf144;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 1:
                                    case 2:
                                    case 0xd:
                                        this->f64->fa += 1;
                                        v47 = 0xf066;
                                        v48 = -loc76.f19;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 3:
                                        goto L00462661;
                                    case 4:
                                    case 0xa:
                                    case 0xb:
                                    case 0xc:
                                        goto L00462c71;
                                    case 5:
                                    case 6:
                                        this->f64->f1a += 1;
                                        v47 = 0xf150;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    case 7:
                                        this->f64->fc += 1;
                                        v47 = 0xf150;
                                        v48 = 0;
                                        v49 = 0;
                                        goto L00462c6a;
                                    }
L00462661:
                                    this->f64->f16 += 1;
                                    v47 = 0xf145;
                                    v48 = 0;
                                    v49 = 0;
                                    goto L00462c6a;
                                }
L00462493:
                                if ((unsigned int)v46->f10 > 14) {
                                    goto L00462c71;
                                }
                                switch (v46->f10) {
                                case 0:
                                case 8:
                                case 9:
                                case 0xe:
                                    goto L004624b0;
                                case 1:
                                case 2:
                                    this->f64->fa += 1;
                                    v47 = 0xf061;
                                    v48 = -loc76.f1a;
                                    v49 = 0;
                                    goto L00462c6a;
                                case 3:
                                    this->f64->f16 += 1;
                                    v47 = 0xf060;
                                    v48 = loc76.f12;
                                    v49 = 0;
                                    goto L00462c6a;
                                case 4:
                                case 0xa:
                                case 0xb:
                                case 0xc:
                                case 0xd:
                                    goto L00462c71;
                                case 5:
                                case 6:
                                    this->f64->f1a += 1;
                                    v47 = 0xf062;
                                    v48 = loc76.f10;
                                    v49 = 0;
                                    goto L00462c6a;
                                case 7:
                                    this->f64->fc += 1;
                                    v47 = 0xf063;
                                    v48 = -loc76.f17;
                                    v49 = 0;
                                    goto L00462c6a;
                                }
L004624b0:
                                this->f64->fb += 1;
                                v47 = 0xf05f;
                                v48 = loc76.f10;
                                v49 = 0;
                                goto L00462c6a;
                            }
                            if (this->f2c0 >= 7) {
                                goto L00462430;
                            }
                            this->f2c0 = 7;
                            goto L00462430;
                        }
                        if (this->f2c0 >= 6) {
                            goto L00462430;
                        }
                        v35 = 6;
                        goto L0046242a;
                    }
                    if (this->f2c0 >= 5) {
                        goto L00462430;
                    }
                    v35 = 5;
                    goto L0046242a;
                }
                this->f2c0 = 4;
                goto L00462430;
            default:
                goto L00462430;
            }
L00462323:
            fn_005277a0(0xa);
            // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
            *(char *)((char *)&loc40 + 36) = 1;
            if (!this->f300->f324->f4) {
                v40 = 0;
            } else {
                v40 = 0;
                v38 = this->f300->f324->f4;
                do {
                    v38 = v38->f0;
                    if (((char (__stdcall *)(int, int))v2)(0, 0) != 0x32) {
                    } else {
                        v40 = v40 + 1;
                    }
                } while (v38 != 0);
            }
            switch (v40) {
            case 3:
                goto L00462369;
            case 2:
                v41 = 1;
                v42 = 1;
                goto L00462379;
            case 1:
                v41 = 2;
                v42 = 1;
L00462379:
                ((int (__stdcall *)(int, int))g_00541d9c)(v41, v42);
L00462383:
                // STAND-IN: unknown type, value read or written at +0x24, the structure is unknown
                *(char *)((char *)&loc40 + 36) = 0;
                fn_00527794();
                goto L00462430;
            default:
                goto L00462383;
            }
L00462369:
            v41 = 0;
            v42 = 1;
            goto L00462379;
        }
        if (!g_005d2fa0->f1a0) {
            v6 = g_005d2fa0;
        } else {
            v5 = g_005d2fa0->f1a0;
            do {
                v5 = v5->f0;
                if (((char (__stdcall *)(int, int))v2)(0, 0) == 0) {
                    ((int (__stdcall *)(int, int))g_00541d9c)(0x27, 0);
                    ((int (__stdcall *)(int, int))g_00541d9c)(0x28, 0);
                    ((int (__stdcall *)(int, int))g_00541d9c)(0x40, 0);
                }
            } while (v5 != 0);
            v6 = g_005d2fa0;
        }
        v7 = g_00541d24;
        if (!v6->fn_00507390(0)) {
            goto L00460f86;
        }
        if (!(((int (__stdcall *)(int, int))v7)(0x29, 0) & 0x8000)) {
            goto L00460f86;
        }
        this->f2d4 += ((int (__stdcall *)(int, int))v7)(5, 0) & 0xffff;
L00460f86:
        if (!g_005d2fa0->fn_00507390(1)) {
            goto L00460fc1;
        }
        if (!(((int (__stdcall *)(int, int))v7)(0x29, 0) & 0x8000)) {
            goto L00460fc1;
        }
        this->f2d4 += ((int (__stdcall *)(int, int))v7)(5, 0) & 0xffff;
L00460fc1:
        loc76.f8 = 0;
        if (loc76.f4 <= 0) {
            goto L00461d81;
        }
        v8 = g_00541d9c;
L00460fdb:
        v9 = loc76.fc;
        v10 = loc76.f8;
        v11 = v9->f4;
        v12 = (S5 *)((int *)v11)[v10];
        if ((unsigned int)(v12->f14 - 4) > 48) {
            goto L00461d6c;
        }
        switch (v12->f14) {
        case 4:
            if (!this->f2dc) {
                goto L00461bab;
            }
            if ((unsigned char)v12->f10 <= 0) {
                goto L00461bab;
            }
            if ((unsigned char)v12->f10 <= 2) {
                if (((char (__stdcall *)(int, int))v2)(0x27, 0) != 0) {
                    goto L00461bab;
                }
                if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                    goto L00461b8e;
                }
                this->f64->f10 += 1;
L00461b8e:
                v20 = 0xf046;
                v21 = loc76.f20;
                v22 = 0;
L00461b9b:
                this->fn_0045fe40(v20, v21, v22);
                ((int (__stdcall *)(int, int))v8)(0x27, 1);
L00461bab:
                if ((unsigned char)v12->f8 <= 0) {
                    goto L00461d6c;
                }
                if ((unsigned char)v12->f8 > 2) {
                    goto L00461d6c;
                }
                if (!this->f2dc) {
                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                        goto L00461d6c;
                    }
                    this->f64->fe += 1;
                    if (this->f2c0 >= 7) {
                        goto L00461c58;
                    }
                    this->f2c0 = 7;
L00461c58:
                    v23 = -loc76.f1d;
                    v27 = 0;
                    goto L00461d60;
                }
                if (((char (__stdcall *)(int, int))v2)(0x27, 0) != 0) {
                    goto L00461d6c;
                }
                if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                    goto L00461c07;
                }
                this->f64->f10 += 1;
                if ((unsigned char)((char (__stdcall *)(int, int))v2)(0x40, 0) >= 2) {
                    goto L00461c07;
                }
                ((int (__stdcall *)(int, int))v8)(0x40, 2);
L00461c07:
                this->fn_0045fe40(0xf046, loc76.f20, 0);
                ((int (__stdcall *)(int, int))v8)(0x27, 1);
                goto L00461d6c;
            }
            if (v12->f10 != 7) {
                goto L00461bab;
            }
            if (v12->f11 == 0x1b) {
                goto L00461b3f;
            }
            if (v12->f11 != 0x33) {
                if (!v12->f1c) {
                    goto L00461bab;
                }
            }
L00461b3f:
            if (((char (__stdcall *)(int, int))v2)(0x27, 0) != 0) {
                goto L00461bab;
            }
            if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                goto L00461b5f;
            }
            this->f64->f11 += 1;
L00461b5f:
            v20 = 0xf045;
            v21 = loc76.f1f;
            v22 = 0;
            goto L00461b9b;
        case 5:
            if (!this->f2dc) {
                goto L00461d6c;
            }
            if (v12->f10 == 7) {
                goto L00461ab8;
            }
            if (v12->f10 == 5) {
                goto L00461ab8;
            }
            if (v12->f10 != 6) {
                goto L00461d6c;
            }
L00461ab8:
            if (v12->f11 != 0x1b) {
                if (v12->f11 != 0x33) {
                    if (!v12->f1c) {
                        goto L00461d6c;
                    }
                }
            }
            if (((char (__stdcall *)(int, int))v2)(0x25, 0) != 0) {
                goto L00461d6c;
            }
            this->f64->f11 += 1;
            this->fn_0045fe40(0xf045, loc76.f1f, 0);
            ((int (__stdcall *)(int, int))v8)(0x25, 1);
            goto L00461d6c;
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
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
        case 0x23:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
            goto L00461d6c;
        case 0x22:
            goto L00461bab;
        case 0x24:
            if (!this->f2dc) {
                if (v12->f8 == 1) {
                    goto L00461d01;
                }
                if (v12->f8 != 2) {
                    goto L00461d6c;
                }
L00461d01:
                if (v12->f10 != 7) {
                    this->f64->fe += 1;
                    if (this->f2c0 >= 7) {
                        goto L00461d56;
                    }
                    this->f2c0 = 7;
L00461d56:
                    v23 = -loc76.f1d;
                    v27 = 0;
L00461d60:
                    v25 = 0xf048;
L00461d65:
                    this->fn_0045fe40(v25, v23, v27);
L00461d6c:
                    loc76.f8 += 1;
                    if (loc76.f8 < loc76.f4) {
                        goto L00460fdb;
                    }
L00461d81:
                    if (g_005d2fa0->f474 == 1) {
L004620bf:
                        if (this->f300->f1d4) {
                            this->fn_0045fe40(0xf05e, -3, 0);
                        }
                        if (g_005d2fa0->f474 == 1) {
                            goto L004621ae;
                        }
                        switch (g_005d25b0) {
                        case 0xe:
                            goto L00462102;
                        case 0xd:
                            if (!((char (__stdcall *)(int, int))v2)(3, 0)) {
                                this->fn_0045fe40(0xf17b, 0xa, 0);
L004621ae:
                                this->f64->f1c = this->f64->f2 + this->f64->f1;
                                this->f64->f1e = this->f64->f3 + this->f64->fa + this->f64->fb;
                                this->f64->f20 = this->f64->f6 + this->f64->f9 + this->f64->f0;
                                this->f64->f22 = this->f64->fe + this->f64->fd;
                                this->f64->f23 = this->f64->fd;
                                if (this->f2c0 != 4) {
                                    goto L004637a9;
                                }
                                v29 = this->f64;
                                if (v29->f1c != 0) {
                                    goto L0046223f;
                                }
                                if (v29->f1d == 0) {
                                    if (v29->f1e != 0) {
                                        goto L0046223f;
                                    }
                                    if (v29->f1f != 0) {
                                        goto L0046223f;
                                    }
                                    if (v29->f20 != 0) {
                                        goto L0046223f;
                                    }
                                    if (v29->f22 != 0) {
                                        goto L0046223f;
                                    }
                                    if (!v29->f23) {
                                        goto L004637a9;
                                    }
                                }
L0046223f:
                                if (g_005d25b0 == 1) {
                                    goto L004637a9;
                                }
                                if (!v29->f21) {
                                    goto L004637a9;
                                }
                                this->f2c0 = 5;
                                goto L004637a9;
                            }
                            this->fn_0045fe40(0xf05b, -this->f2c4, 1);
                            this->f2c0 = 0xb;
                            v28 = 0xf163;
L00462187:
                            fn_00527b30(v28);
                            this->f2e4 = 1;
                            goto L004621ae;
                        default:
                            goto L004621ae;
                        }
L00462102:
                        if (((char (__stdcall *)(int, int))v2)(1, 0) == 0) {
                            this->fn_0045fe40(0xf17b, 0xa, 0);
                        }
                        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
                            goto L004621ae;
                        }
                        this->fn_0045fe40(0xf05c, -this->f2c4, 1);
                        this->f2c0 = 0xc;
                        v28 = 0xf164;
                        goto L00462187;
                    }
                    if ((unsigned int)(g_005d25b0 - 1) > 11) {
                        goto L00461e96;
                    }
                    switch (g_005d25b0) {
                    case 1:
                        goto L00461db1;
                    case 2:
                    case 3:
                    case 6:
                    case 0xc:
                        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
                            goto L00461e9a;
                        }
                        this->fn_0045fe40(0xf04a, 3, 0);
                        goto L00461e9a;
                    case 4:
                        if (!((char (__stdcall *)(int, int))v2)(2, 0)) {
                            goto L00461e36;
                        }
                        if (this->f64->f20 != 0) {
                            goto L00461e36;
                        }
                        this->fn_0045fe40(0xf04a, 3, 0);
                        goto L00461e36;
                    case 5:
L00461e36:
                        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
                            goto L00461e9a;
                        }
                        this->fn_0045fe40(0xf04a, 3, 0);
                        goto L00461e9a;
                    case 7:
                    case 8:
                    case 0xa:
                    case 0xb:
                        goto L00461e96;
                    case 9:
                        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
                            goto L00461e9a;
                        }
                        this->fn_0045fe40(0xf04c, -0x14, 0);
                        goto L00461e9a;
                    }
L00461db1:
                    if (((char (__stdcall *)(int, int))v2)(2, 0) != 0) {
                        goto L00461dc7;
                    }
                    this->f64->f21 += 1;
L00461dc7:
                    if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
                        goto L00461de3;
                    }
                    this->fn_0045fe40(0xf049, -3, 0);
L00461de3:
                    if (!((char (__stdcall *)(int, int))v2)(3, 0)) {
                        goto L00461e9a;
                    }
                    this->fn_0045fe40(0xf173, -3, 0);
                    goto L00461e9a;
                }
                this->f64->fd += 1;
                if (this->f2c0 >= 8) {
                    goto L00461d28;
                }
                this->f2c0 = 8;
L00461d28:
                v25 = 0xf047;
                v23 = -loc76.f1e;
                v27 = 0;
                goto L00461d65;
            }
            if (v12->f8 == 1) {
                goto L00461c84;
            }
            if (v12->f8 != 2) {
                goto L00461d6c;
            }
L00461c84:
            if (((char (__stdcall *)(int, int))v2)(0x16, 0) != 0) {
                goto L00461d6c;
            }
            if (v12->f10 != 7) {
                this->f64->fe += 1;
                if (this->f2c0 >= 7) {
                    goto L00461ced;
                }
                this->f2c0 = 7;
L00461ced:
                v23 = -loc76.f1d;
                v27 = 0;
                goto L00461d60;
            }
            this->f64->fd += 1;
            if (this->f2c0 >= 8) {
                goto L00461cbc;
            }
            this->f2c0 = 8;
L00461cbc:
            v25 = 0xf047;
            v23 = -loc76.f1e;
            v27 = 0;
            goto L00461d65;
        case 0x33:
            goto L00461007;
        case 0x34:
            if ((unsigned int)v12->f8 > 7) {
                goto L00461d6c;
            }
            switch (v12->f8) {
            case 0:
                goto L004614ef;
            case 1:
            case 2:
                if ((unsigned int)v12->f10 > 7) {
                    goto L00461d6c;
                }
                switch (v12->f10) {
                case 0:
                    goto L004617be;
                case 1:
                case 2:
                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                        goto L0046185f;
                    }
                    this->f64->f8 += 1;
                    this->f64->f1f += 1;
L0046185f:
                    if (this->f2c0 >= 6) {
                        goto L00461874;
                    }
                    this->f2c0 = 6;
L00461874:
                    v25 = 0xf043;
                    v23 = 0;
                    v27 = 0;
                    goto L00461d65;
                case 3:
                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                        goto L00461818;
                    }
                    this->f64->f16 += 1;
L00461818:
                    if (this->f2c0 >= 5) {
                        goto L0046182d;
                    }
                    this->f2c0 = 5;
L0046182d:
                    v25 = 0xf042;
                    v23 = -loc76.f11;
                    v27 = 0;
                    goto L00461d65;
                case 4:
                    goto L00461d6c;
                case 5:
                case 6:
                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                        goto L004618e8;
                    }
                    this->f64->f1b += 1;
L004618e8:
                    if (this->f2c0 >= 6) {
                        goto L004618fd;
                    }
                    this->f2c0 = 6;
L004618fd:
                    v25 = 0xf175;
                    v23 = -loc76.f18;
                    v27 = 0;
                    goto L00461d65;
                case 7:
                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                        goto L004618ac;
                    }
                    this->f64->f21 += 1;
                    if (v12->f11 != 0x1b) {
                        this->f64->f17 += 1;
L004618ac:
                        if (this->f2c0 >= 6) {
                            goto L004618c1;
                        }
                        this->f2c0 = 6;
L004618c1:
                        v25 = 0xf044;
                        v23 = -loc76.f18;
                        v27 = 0;
                        goto L00461d65;
                    }
                    this->f64->f14 += 1;
                    goto L004618ac;
                }
L004617be:
                if (((char (__stdcall *)(int, int))v2)(0x18, 0) == 0) {
                    this->f64->f15 += 1;
                    this->f64->f1d += 1;
                }
                if (this->f2c0 >= 5) {
                    goto L004617f1;
                }
                this->f2c0 = 5;
L004617f1:
                v25 = 0xf042;
                v23 = -loc76.f11;
                v27 = 0;
                goto L00461d65;
            case 3:
            case 4:
                goto L00461d6c;
            case 5:
            case 6:
                goto L004619cf;
            case 7:
                if ((unsigned int)v12->f10 > 14) {
                    goto L004619cf;
                }
                switch (v12->f10) {
                case 0:
                case 8:
                case 9:
                case 0xe:
                    goto L0046192e;
                case 1:
                case 2:
                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                        goto L0046197d;
                    }
                    this->f64->f19 += 1;
L0046197d:
                    v13 = 0xf149;
                    v14 = 0;
                    v15 = 0;
                    goto L004619c8;
                case 3:
                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) == 0) {
                        this->f64->f16 += 1;
                    }
                    v13 = 0xf148;
                    v14 = 0;
                    v15 = 0;
                    goto L004619c8;
                case 4:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                    goto L004619cf;
                case 5:
                case 6:
                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                        goto L004619b9;
                    }
                    this->f64->f1b += 1;
L004619b9:
                    v13 = 0xf15e;
                    v14 = -loc76.f18;
                    v15 = 0;
L004619c8:
                    this->fn_0045fe40(v13, v14, v15);
L004619cf:
                    if ((unsigned int)v12->f10 > 14) {
                        goto L00461d6c;
                    }
                    switch (v12->f10) {
                    case 0:
                    case 8:
                    case 9:
                    case 0xe:
                        goto L004619ec;
                    case 1:
                    case 2:
                        if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                            goto L00461a41;
                        }
                        this->f64->f19 += 1;
L00461a41:
                        v25 = 0xf176;
                        v23 = 0;
                        v27 = 0;
                        goto L00461d65;
                    case 3:
                        if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                            goto L00461a20;
                        }
                        this->f64->f16 += 1;
L00461a20:
                        v25 = 0xf156;
                        v23 = 0;
                        v27 = 0;
                        goto L00461d65;
                    case 4:
                    case 0xa:
                    case 0xb:
                    case 0xc:
                    case 0xd:
                        goto L00461d6c;
                    case 5:
                    case 6:
                        if (((char (__stdcall *)(int, int))v2)(0x18, 0) == 0) {
                            this->f64->f1b += 1;
                        }
                        v25 = 0xf158;
                        v23 = -loc76.f18;
                        v27 = 0;
                        goto L00461d65;
                    case 7:
                        if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                            goto L00461a62;
                        }
                        this->f64->f17 += 1;
L00461a62:
                        v25 = 0xf159;
                        v23 = 0;
                        v27 = 0;
                        goto L00461d65;
                    }
L004619ec:
                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                        goto L004619ff;
                    }
                    this->f64->f15 += 1;
L004619ff:
                    v25 = 0xf157;
                    v23 = 0;
                    v27 = 0;
                    goto L00461d65;
                case 7:
                    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                        goto L0046199b;
                    }
                    this->f64->f17 += 1;
L0046199b:
                    v13 = 0xf15f;
                    v14 = 0;
                    v15 = 0;
                    goto L004619c8;
                }
L0046192e:
                if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                    goto L00461941;
                }
                this->f64->f15 += 1;
L00461941:
                v13 = 0xf147;
                v14 = 0;
                v15 = 0;
                goto L004619c8;
            }
L004614ef:
            if ((unsigned int)v12->f10 > 7) {
                goto L00461d6c;
            }
            switch (v12->f10) {
            case 0:
                goto L00461504;
            case 1:
            case 2:
                if (g_005d25b0 != 0) {
                    goto L004615ed;
                }
                if (g_005d2fa0->f474 == 1) {
                    goto L004615ed;
                }
                v16 = 0x40;
                v17 = 0;
L00461597:
                if ((unsigned char)((char (__stdcall *)(int, int))v2)(v16, v17) >= 2) {
                    goto L004615a6;
                }
                v18 = 2;
L0046159f:
                ((int (__stdcall *)(int, int))v8)(0x40, v18);
L004615a6:
                if (((char (__stdcall *)(int, int))v2)(0x18, 0) == 0) {
                    this->f64->f13 += 1;
                    this->f64->f1d += 1;
                }
                if (this->f2c0 >= 6) {
                    goto L004615d9;
                }
                this->f2c0 = 6;
L004615d9:
                v25 = 0xf03d;
                v23 = -loc76.f1a;
                v27 = 0;
                goto L00461d65;
            case 3:
                if ((unsigned char)((char (__stdcall *)(int, int))v2)(0x40, 0) >= 2) {
                    goto L0046153c;
                }
                ((int (__stdcall *)(int, int))v8)(0x40, 2);
L0046153c:
                if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                    goto L0046154f;
                }
                this->f64->f16 += 1;
L0046154f:
                if (this->f2c0 >= 6) {
                    goto L00461564;
                }
                this->f2c0 = 6;
L00461564:
                v25 = 0xf03e;
                v23 = -loc76.f1a;
                v27 = 0;
                goto L00461d65;
            case 4:
                goto L00461d6c;
            case 5:
            case 6:
                if (((char (__stdcall *)(int, int))v2)(0x18, 0) == 0) {
                    this->f64->f1b += 1;
                }
                if (this->f2c0 >= 6) {
                    goto L00461795;
                }
                this->f2c0 = 6;
L00461795:
                v25 = 0xf15b;
                v23 = -loc76.f15;
                v27 = 0;
                goto L00461d65;
            case 7:
                if (g_005d25b0 != 0) {
                    goto L00461710;
                }
                if (g_005d2fa0->f474 == 1) {
                    goto L00461710;
                }
                if ((unsigned char)((char (__stdcall *)(int, int))v2)(0x40, 0) >= 2) {
                    goto L004616c9;
                }
                ((int (__stdcall *)(int, int))v8)(0x40, 2);
L004616c9:
                if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
                    goto L004616e7;
                }
                this->f64->f13 += 1;
                this->f64->f1d += 1;
L004616e7:
                if (this->f2c0 >= 6) {
                    goto L004616fc;
                }
                this->f2c0 = 6;
L004616fc:
                v25 = 0xf03d;
                v23 = -loc76.f1a;
                v27 = 0;
                goto L00461d65;
            }
L00461504:
            if (!((char (__stdcall *)(int, int))v2)(0x3c, 0)) {
                v16 = 0x40;
                v17 = 0;
                goto L00461597;
            }
            if ((unsigned char)((char (__stdcall *)(int, int))v2)(0x40, 0) >= 1) {
                goto L004615a6;
            }
            v18 = 1;
            goto L0046159f;
        }
L00461007:
        if ((unsigned int)v12->f8 > 14) {
            goto L00461d6c;
        }
        switch (v12->f8) {
        case 0:
        case 9:
        case 0xe:
            goto L00461024;
        case 1:
        case 2:
        case 0xd:
            if ((unsigned int)v12->f10 > 14) {
                goto L00461d6c;
            }
            switch (v12->f10) {
            case 0:
            case 8:
            case 9:
            case 0xe:
                goto L004612a5;
            case 1:
            case 2:
                this->f64->f3 += 1;
                if (this->f2c0 >= 5) {
                    goto L0046132d;
                }
                this->f2c0 = 5;
L0046132d:
                v25 = 0xf03b;
                v23 = 0;
                v27 = 0;
                goto L00461d65;
            case 3:
                this->f64->f7 += 1;
                if (this->f2c0 < 7) {
                    this->f2c0 = 7;
                }
                v25 = 0xf0c0;
                v23 = -loc76.f12;
                v27 = 0;
                goto L00461d65;
            case 4:
            case 0xa:
            case 0xb:
            case 0xc:
            case 0xd:
                goto L00461d6c;
            case 5:
            case 6:
                this->f64->ff += 1;
                v25 = 0xf177;
                v23 = 0;
                v27 = 0;
                goto L00461d65;
            case 7:
                if (v12->f11 != 0x1b) {
                    this->f64->f9 += 1;
L0046134d:
                    if (this->f2c0 >= 7) {
                        goto L00461362;
                    }
                    this->f2c0 = 7;
L00461362:
                    v25 = 0xf03c;
                    v23 = -loc76.f17;
                    v27 = 0;
                    goto L00461d65;
                }
                this->f64->f6 += 1;
                goto L0046134d;
            }
L004612a5:
            this->f64->f2 += 1;
            if (this->f2c0 >= 7) {
                goto L004612c5;
            }
            this->f2c0 = 7;
L004612c5:
            v25 = 0xf03a;
            v23 = -loc76.f10;
            v27 = 0;
            goto L00461d65;
        case 3:
        case 4:
        case 8:
        case 0xa:
        case 0xb:
        case 0xc:
            goto L00461d6c;
        case 5:
        case 6:
            if ((unsigned int)v12->f10 > 14) {
                goto L00461d6c;
            }
            switch (v12->f10) {
            case 0:
            case 8:
            case 9:
            case 0xe:
                goto L0046144f;
            case 1:
            case 2:
                this->f64->fb += 1;
                v25 = 0xf174;
                v23 = 0;
                v27 = 0;
                goto L00461d65;
            case 3:
                this->f64->f7 += 1;
                v25 = 0xf14a;
                v23 = 0;
                v27 = 0;
                goto L00461d65;
            case 4:
            case 0xa:
            case 0xb:
            case 0xc:
            case 0xd:
                goto L00461d6c;
            case 5:
            case 6:
                this->f64->ff += 1;
                v25 = 0xf14c;
                v23 = 0;
                v27 = 0;
                goto L00461d65;
            case 7:
                if (v12->f11 != 0x1b) {
                    this->f64->f9 += 1;
L0046149d:
                    if (this->f2c0 >= 8) {
                        goto L004614b2;
                    }
                    this->f2c0 = 8;
L004614b2:
                    v25 = 0xf14d;
                    v23 = -loc76.f17;
                    v27 = 0;
                    goto L00461d65;
                }
                this->f64->f6 += 1;
                goto L0046149d;
            }
L0046144f:
            this->f64->f2 += 1;
            v25 = 0xf14b;
            v23 = 0;
            v27 = 0;
            goto L00461d65;
        case 7:
            if ((unsigned int)v12->f10 > 14) {
                goto L00461d6c;
            }
            switch (v12->f10) {
            case 0:
            case 8:
            case 9:
            case 0xe:
                goto L004613a7;
            case 1:
            case 2:
                this->f64->fb += 1;
                v25 = 0xf146;
                v23 = 0;
                v27 = 0;
                goto L00461d65;
            case 3:
                this->f64->f7 += 1;
                v25 = 0xf145;
                v23 = 0;
                v27 = 0;
                goto L00461d65;
            case 4:
            case 0xa:
            case 0xb:
            case 0xc:
            case 0xd:
                goto L00461d6c;
            case 5:
            case 6:
                this->f64->ff += 1;
                v25 = 0xf150;
                v23 = 0;
                v27 = 0;
                goto L00461d65;
            case 7:
                if (v12->f11 != 0x1b) {
                    this->f64->f9 += 1;
L004613f5:
                    if (this->f2c0 >= 8) {
                        goto L0046140a;
                    }
                    this->f2c0 = 8;
L0046140a:
                    v25 = 0xf03c;
                    v23 = -loc76.f17;
                    v27 = 0;
                    goto L00461d65;
                }
                this->f64->f6 += 1;
                goto L004613f5;
            }
L004613a7:
            this->f64->f2 += 1;
            v25 = 0xf144;
            v23 = 0;
            v27 = 0;
            goto L00461d65;
        }
L00461024:
        if ((unsigned int)v12->f10 > 14) {
            goto L00461d6c;
        }
        switch (v12->f10) {
        case 0:
        case 8:
        case 9:
        case 0xe:
            goto L00461041;
        case 1:
        case 2:
            if (g_005d25b0 != 0) {
                goto L0046113a;
            }
            if (g_005d2fa0->f474 == 1) {
                goto L0046113a;
            }
            this->f64->f1 += 1;
            ((int (__stdcall *)(int, int))v8)(0x40, 0xf);
            if (this->f2c0 >= 8) {
                goto L00461126;
            }
            this->f2c0 = 8;
L00461126:
            v25 = 0xf035;
            v23 = -loc76.f19;
            v27 = 0;
            goto L00461d65;
        case 3:
            ((int (__stdcall *)(int, int))v8)(0x40, 0xf);
            this->f64->f7 += 1;
            if (this->f2c0 < 8) {
                this->f2c0 = 8;
            }
            v25 = 0xf036;
            v23 = -loc76.f19;
            v27 = 0;
            goto L00461d65;
        case 4:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
            goto L00461d6c;
        case 5:
        case 6:
            this->f64->ff += 1;
            v25 = 0xf14e;
            v23 = -loc76.f13;
            v27 = 0;
            goto L00461d65;
        case 7:
            if (g_005d25b0 != 0) {
                goto L00461235;
            }
            if (g_005d2fa0->f474 == 1) {
                goto L00461235;
            }
            this->f64->f1 += 1;
            ((int (__stdcall *)(int, int))v8)(0x40, 0xf);
            if (this->f2c0 >= 8) {
                goto L00461221;
            }
            this->f2c0 = 8;
L00461221:
            v25 = 0xf035;
            v23 = -loc76.f19;
            v27 = 0;
            goto L00461d65;
        }
L00461041:
        if (v12->f4 != v12->fc) {
            if (!((char (__stdcall *)(int, int))v2)(0x3c, 0)) {
                v19 = 0xf;
L00461070:
                ((int (__stdcall *)(int, int))v8)(0x40, v19);
L00461077:
                this->f64->f1 += 1;
L0046107d:
                if (this->f2c0 >= 8) {
                    goto L00461126;
                }
                this->f2c0 = 8;
                v25 = 0xf035;
                v23 = -loc76.f19;
                v27 = 0;
                goto L00461d65;
            }
            if ((unsigned char)((char (__stdcall *)(int, int))v2)(0x40, 0) >= 2) {
                goto L00461077;
            }
            v19 = 2;
            goto L00461070;
        }
        this->f64->f2 += 1;
        goto L0046107d;
    }
    loc76.f10 = 0xa;
    loc76.f11 = 5;
    loc76.f12 = 5;
    loc76.f13 = 0;
    loc76.f14 = 5;
    loc76.f15 = 0;
    loc76.f17 = 0xa;
    loc76.f18 = 5;
    loc76.f19 = 0x14;
    loc76.f1a = 0xa;
    loc76.f1b = 0x14;
    loc76.f1c = 0xa;
    loc76.f1d = 0xa;
    loc76.f1e = 0x14;
    loc76.f1f = 2;
    loc76.f20 = 5;
    goto L00460e50;
L0046113a:
    if (!((char (__stdcall *)(int, int))v2)(0x45, 0)) {
        goto L00461235;
    }
    if (v12->f11 != 0x2b) {
        this->f64->fb += 1;
        if ((unsigned char)((char (__stdcall *)(int, int))v2)(0x40, 0) >= 2) {
            goto L004611ba;
        }
        ((int (__stdcall *)(int, int))v8)(0x40, 2);
L004611ba:
        if (this->f2c0 >= 7) {
            goto L004611cf;
        }
        this->f2c0 = 7;
L004611cf:
        v25 = 0xf038;
        v23 = -loc76.f14;
        v27 = 0;
        goto L00461d65;
    }
    this->f64->fa += 1;
    if ((unsigned char)((char (__stdcall *)(int, int))v2)(0x40, 0) >= 1) {
        goto L00461173;
    }
    ((int (__stdcall *)(int, int))v8)(0x40, 1);
L00461173:
    if (this->f2c0 < 5) {
        this->f2c0 = 5;
    }
    v25 = 0xf037;
    v23 = -loc76.f13;
    v27 = 0;
    goto L00461d65;
L00461235:
    this->f64->f0 += 1;
    ((int (__stdcall *)(int, int))v8)(0x40, 0xf);
    if (this->f2c0 >= 8) {
        goto L0046125a;
    }
    this->f2c0 = 8;
L0046125a:
    v25 = 0xf039;
    v23 = -loc76.f1b;
    v27 = 0;
    goto L00461d65;
L004615ed:
    if (!((char (__stdcall *)(int, int))v2)(0x45, 0)) {
        goto L00461710;
    }
    if (v12->f11 != 0x2b) {
        if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
            goto L00461663;
        }
        this->f64->f18 += 1;
        this->f64->f1f += 1;
L00461663:
        if ((unsigned char)((char (__stdcall *)(int, int))v2)(0x40, 0) < 1) {
            ((int (__stdcall *)(int, int))v8)(0x40, 1);
        }
        if (this->f2c0 >= 6) {
            goto L0046168e;
        }
        this->f2c0 = 6;
L0046168e:
        v25 = 0xf040;
        v23 = -2;
        v27 = 0;
        goto L00461d65;
    }
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
        goto L00461623;
    }
    this->f64->f19 += 1;
    this->f64->f1f += 1;
L00461623:
    if (this->f2c0 >= 5) {
        goto L00461638;
    }
    this->f2c0 = 5;
L00461638:
    v25 = 0xf03f;
    v23 = -loc76.f15;
    v27 = 0;
    goto L00461d65;
L00461710:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
        goto L0046172e;
    }
    this->f64->f12 += 1;
    this->f64->f21 += 1;
L0046172e:
    if (this->f2c0 >= 6) {
        goto L00461743;
    }
    this->f2c0 = 6;
L00461743:
    if ((unsigned char)((char (__stdcall *)(int, int))v2)(0x40, 0) < 2) {
        ((int (__stdcall *)(int, int))v8)(0x40, 2);
    }
    v25 = 0xf041;
    v23 = -loc76.f1c;
    v27 = 0;
    goto L00461d65;
L00461e96:
L00461e9a:
    if ((unsigned int)(g_005d25b0 - 2) > 12) {
        goto L004620bf;
    }
    switch (g_005d25b0) {
    case 2:
        goto L00461eb2;
    case 3:
    case 5:
    case 0xa:
        goto L004620bf;
    case 4:
        if (!((char (__stdcall *)(int, int))v2)(3, 0)) {
            goto L00461ef0;
        }
        this->fn_0045fe40(0xf050, 3, 0);
L00461ef0:
        if (!((char (__stdcall *)(int, int))v2)(4, 0)) {
            goto L004620bf;
        }
        this->fn_0045fe40(0xf051, 3, 0);
        goto L004620bf;
    case 6:
        if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
            goto L00461f2f;
        }
        this->fn_0045fe40(0xf052, 3, 0);
L00461f2f:
        if (!((char (__stdcall *)(int, int))v2)(2, 0)) {
            goto L004620bf;
        }
        this->fn_0045fe40(0xf053, 3, 0);
        goto L004620bf;
    case 7:
    case 9:
        if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
            goto L004620bf;
        }
        this->fn_0045fe40(0xf054, 3, 0);
        goto L004620bf;
    case 8:
        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
            goto L00461f6e;
        }
        this->fn_0045fe40(0xf055, 3, 0);
L00461f6e:
        if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
            goto L004620bf;
        }
        this->fn_0045fe40(0xf053, 3, 0);
        goto L004620bf;
    case 0xb:
        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
            goto L00461fd1;
        }
        this->fn_0045fe40(0xf058, 3, 0);
L00461fd1:
        if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
            goto L004620bf;
        }
        this->fn_0045fe40(0xf050, 3, 0);
        goto L004620bf;
    case 0xc:
        if (g_005d2fa0->f474 != 3) {
            goto L004620bf;
        }
        if (!((char (__stdcall *)(int, int))v2)(4, 0)) {
            goto L00462022;
        }
        this->fn_0045fe40(0xf059, 3, 0);
L00462022:
        if (!((char (__stdcall *)(int, int))v2)(5, 0)) {
            goto L004620bf;
        }
        this->fn_0045fe40(0xf05a, 3, 0);
        goto L004620bf;
    case 0xd:
        if (!((char (__stdcall *)(int, int))v2)(2, 0)) {
            goto L004620bf;
        }
        this->fn_0045fe40(0xf052, 3, 0);
        goto L004620bf;
    case 0xe:
        if (g_005d2fa0->f474 != 3) {
            goto L004620bf;
        }
        if (!g_005d2fa0->f47c) {
            goto L004620bf;
        }
        if (!g_005d2fa0->f484) {
            goto L004620bf;
        }
        if (!g_005d2fa0->f48c) {
            goto L004620bf;
        }
        if (!g_005d2fa0->f480) {
            goto L004620bf;
        }
        if (!g_005d2fa0->f4a8) {
            goto L004620bf;
        }
        if (!g_005d2fa0->f4a0) {
            goto L004620bf;
        }
        this->fn_0045fe40(0xf05d, 0x14, 0);
        goto L004620bf;
    }
L00461eb2:
    if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
        goto L004620bf;
    }
    this->fn_0045fe40(0xf04f, 3, 0);
    goto L004620bf;
L00462b3e:
    if (g_005d2fa0->f474 == 1) {
        goto L00462b81;
    }
    if (!g_005d2fa0->f474) {
        goto L00462b81;
    }
    if (((char (__stdcall *)(int, int))v2)(0x3f, 0) == -1) {
        goto L00462b81;
    }
    if (((char (__stdcall *)(int, int))v2)(0x28, 0) != 0) {
        goto L00462b81;
    }
    this->f64->f26 += 1;
    ((int (__stdcall *)(int, int))v43)(0x28, 1);
L00462b81:
    this->f64->f2 += 1;
    v47 = 0xf068;
    v48 = loc76.f1b;
    v49 = 0;
    goto L00462c6a;
L00462dc1:
    this->fn_0045fe40(0xf074, -0xa, 0);
    goto L0046377c;
L00462dfd:
    this->f2f4 = 1;
    this->fn_0045fe40(0xf072, -0xa, 0);
    goto L0046377c;
L00463004:
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 0) {
        goto L0046303c;
    }
    if (((char (__stdcall *)(int, int))v2)(1, 0) == 0) {
        this->fn_0045fe40(0xf07f, -this->f2c4, 1);
        this->f2e4 = 1;
        goto L0046377c;
    }
L0046303c:
    if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
        goto L00463058;
    }
    this->fn_0045fe40(0xf07e, 0x14, 0);
L00463058:
    if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
        goto L0046377c;
    }
    this->fn_0045fe40(0xf07a, 6, 0);
    goto L0046377c;
L004630f0:
    if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
        if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
            goto L0046377c;
        }
        this->fn_0045fe40(0xf135, 0xa, 0);
    } else {
        this->fn_0045fe40(0xf082, 0xa, 0);
        goto L0046377c;
L00463362:
        if (v66 & 0xff) {
            goto L00463396;
        }
L00463366:
        if (v67 & 0xff) {
            goto L00463392;
        }
        if (v68 & 0xff) {
            goto L00463392;
        }
        if (loc76.f8 == 0) {
            this->fn_0045fe40(0xf08a, -this->f2c4, 1);
            goto L00463772;
        }
L00463392:
        if (!(v66 & 0xff)) {
            goto L004633a6;
        }
L00463396:
        this->fn_0045fe40(0xf089, 3, 0);
L004633a6:
        if (!(v67 & 0xff)) {
            goto L004633ba;
        }
        this->fn_0045fe40(0xf089, 3, 0);
L004633ba:
        if (!(v68 & 0xff)) {
            goto L004633ce;
        }
        this->fn_0045fe40(0xf089, 3, 0);
L004633ce:
        if (!loc76.f8) {
            goto L0046377c;
        }
        this->fn_0045fe40(0xf089, 3, 0);
        goto L0046377c;
L0046341f:
        if (!((char (__stdcall *)(int, int))v2)(0, 0)) {
            goto L00463441;
        }
        this->fn_0045fe40(0xf08c, -this->f2c4, 1);
L00463441:
        if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
            goto L00463462;
        }
        this->fn_0045fe40(0xf08d, -this->f2c4, 1);
L00463462:
        this->f2e4 = 1;
        goto L0046377c;
L0046374b:
        this->fn_0045fe40(0xf16c, -this->f2c4, 1);
        v62 = 0xf16c;
L00463767:
L0046376d:
        fn_00527b30(v62);
L00463772:
        this->f2e4 = 1;
    }
L0046377c:
    this->f64->f1c = this->f64->fb;
    this->f64->f1e = this->f64->fa;
    this->f64->f20 = this->f64->fc;
    this->f64->f22 = this->f64->f3;
    this->f64->f23 = this->f64->f2;
L004637a9:
    loc40.f24 = -1;
    fn_005275de();
}
