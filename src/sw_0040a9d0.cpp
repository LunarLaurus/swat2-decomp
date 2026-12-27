// 0x0040a9d0 OPEN flags=/O2 size=3224
// OPEN: DIFFERENT size differs: the object's function "?fn_0040a9d0@S2@@QAEXXZ" is 2368 bytes, declared 3224; DISTANCE order=968 size=856 slots=1 regs_local=42 regs_eval=51 bytes=1743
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
struct S1 { S4 *fn_0040c650(S14 *, int, int, int); S4 *fn_00417620(S14 *, int, int); };
struct S2 { int unk0; S14 *f4; S15 *f8; S4 *fc; int unk10; int unk14; int f18; int f1c; int f20; int f24; void fn_0040a9d0(void); int fn_0040c3c0(void); };
struct S3 { int unk0[114]; int f1c8; int fn_00508620(int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { S14 *f0; };
struct S6 { int f0; int unk4; };
struct S7 { int f0; int unk4; };
struct S8 { int f0; int unk4; };
struct S9 { int f0; int unk4; };
struct S10 { int f0; int unk4; };
struct S11 { int f0; int unk4[114]; int f1cc; int unk1d0; int f1d4; int fn_004af780(void); int fn_004b05e0(int); int fn_004b0aa0(void); int fn_004b0b30(void); int fn_004b0d00(int); int fn_004b1940(void); int fn_004b1a00(void); int fn_004b1d10(void); };
struct S12 { int fn_00512a40(S1 *, int, int, int, int, int); };
struct S13 { int fn_0051ace0(int, int); };
struct S14 { int fn_00525000(void); };
struct S15 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
extern int g_00541c24;
extern int g_00541d18;
extern int g_00541d24;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541ed0;
extern int g_005c8b00;
extern S3 *g_005d2fa0;
extern S12 *g_005d2fe0;
extern S13 *g_005d313c;
int fn_004029e0(S1 *, S5 *);
int fn_004330f0(int);
int fn_004a9190(int, S14 *, int);
int fn_004a9560(int, int, int, int);
int fn_004a9620(int, int);
int fn_004a96c0(int, int);
int fn_004a9820(int, S14 *, int);
int __stdcall fn_00503db0(int);
int fn_00503e30(void);
int __stdcall fn_005092d0(int, int);
S1 *fn_005272b0(int);

void S2::fn_0040a9d0(void)
{
    int v0;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S3 *v7;
    int v8;
    int v9;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    S1 *v17;
    S4 *v18;
    int v19;
    S1 *v20;
    S4 *v21;
    int v22;
    int v23;
    int v24;
    int v25;
    S1 *v26;
    S4 *v27;
    S1 *v28;
    S4 *v29;
    int v30;
    int v31;
    S1 *v32;
    S4 *v33;
    int v34;
    S1 *v35;
    S4 *v36;
    int v37;
    int v38;
    int v39;
    S1 *v41;
    int v44;
    int v45;
    S1 *v46;
    S4 *v47;
    S1 *v48;
    S4 *v49;
    int v50;
    int v51;
    int v52;
    S4 *v58;
    S4 *v60;
    int v61;
    int v62;
    int v63;
    int v64;
    int v65;
    S1 *v66;
    S4 *v67;
    S4 *v69;
    int v70;
    S4 *v72;
    S5 loc516;
    S6 loc512;
    S7 loc504;
    S8 loc496;
    S9 loc488;
    S10 loc480;
    S11 loc472;

    v0 = g_00541d94;
    loc516.f0 = this->f4;
    v48 = ((S1 * (*)(void))v0)();
    v2 = ((S1 * (*)(void))v0)();
    if (!v2) {
        goto L0040b5bc;
    }
    v3 = g_00541d98;
    v4 = ((int (__stdcall *)(int, int))v3)(0, 0);
    v5 = v4 & 0xff;
    if (v5) {
        if (v5 == 1) {
            goto L0040aa47;
        }
        if (v5 != 2) {
            if (v5 == 5) {
                goto L0040aa47;
            }
            if (v5 == 6) {
                goto L0040aa47;
            }
            if (v5 != 7) {
                goto L0040b5bc;
            }
        }
    }
L0040aa47:
    if (((char (__stdcall *)(int, int))v3)(0x18, 0) != 0) {
        goto L0040b5bc;
    }
    if (((char (__stdcall *)(int, int))v3)(0x40, 0) != 0) {
        goto L0040b5bc;
    }
    if (((char (__stdcall *)(int, int))v3)(0x41, 0) != 0) {
        goto L0040b5bc;
    }
    if (v5 == 0) {
        if (((char (__stdcall *)(int, int))v3)(0x3c, v5) != 0) {
            goto L0040aa95;
        }
        fn_00503db0(6);
        goto L0040b5c4;
    }
L0040aa95:
    if (!loc516.f0->fn_00525000()) {
        v6 = 0;
    } else {
        v6 = 1;
    }
    if (((char (__stdcall *)(int, int))v3)(0x16, 0) == 1) {
        goto L0040b572;
    }
    if (((char (__stdcall *)(int, int))v3)(0x17, 0) == 1) {
        goto L0040b572;
    }
    if (((char (__stdcall *)(int, int))v3)(0x43, 0) == 1) {
        goto L0040b572;
    }
    if (v6 != 0) {
        goto L0040b572;
    }
    v7 = g_005d2fa0;
    if (v7->f1c8 != 0) {
        goto L0040ab88;
    }
    if (!v7->fn_00508620(this->f18)) {
        goto L0040ab88;
    }
    if (this->f24 != 0) {
        goto L0040ab88;
    }
    this->f24 = 1;
    if (!this) {
        v8 = 0;
L0040ab1f:
        this->f20 = g_005d313c->fn_0051ace0(v8, 0xfa0);
        v9 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
        v11 = v9 & 0xffff;
        if (v11 <= 0xc) {
        } else {
            v11 = v11 - 0xc;
        }
        v12 = v11 * 5;
        v13 = v12 << 5;
        v14 = *(int *)((int)&g_005c8b00 + v13);
        if (v14 != -1) {
            g_005d2fe0->fn_00512a40(v48, v14, 1, 0, 0, 0);
        }
        ((int (__stdcall *)(int))g_00541c24)((int)this + 0x28);
    } else {
        v8 = (int)this + 0x14;
        goto L0040ab1f;
L0040ab88:
        v15 = ((int (__stdcall *)(int, int))v3)(0, 0);
        v16 = v15 & 0xff;
        if ((unsigned int)v16 > 7) {
            goto L0040b568;
        }
        switch (v16) {
        case 0:
        case 1:
            goto L0040aba5;
        case 2:
        case 6:
            if (!fn_004029e0(v2, &loc516)) {
                this->f1c = 0;
                (&loc472)->fn_004b0b30();
                loc472.f1d4 = 0xb;
                v44 = (&loc472)->fn_004b0d00(this->f18);
                if ((unsigned int)v44 > 3) {
                    goto L0040b3b7;
                }
                switch (v44) {
                case 0:
                    goto L0040b25c;
                case 1:
                    goto L0040af80;
                case 2:
                    fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc512, 1, 0xd1, 0));
                    this->fn_0040c3c0();
                    this->f8->f14 = 1;
                    goto L0040b5d5;
                case 3:
                    v45 = fn_004330f0(((int (*)(void))g_00541d94)());
                    v46 = fn_005272b0(0x30);
                    v48 = v46;
                    if (!v46) {
                        goto L0040b3b2;
                    }
                    v47 = v46->fn_0040c650(this->f4, this->f18, 0, v45);
                    this->fc = v47;
                    v47->vf5();
                    goto L0040b5d5;
                }
L0040af80:
                v48 = fn_005272b0(0x24);
                if (!v48) {
                    v49 = 0;
L0040afaf:
                    // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
                    *(char *)((char *)&loc472 + 468) = 0xb;
                    this->fc = v49;
                    if (!this) {
                        v50 = 0;
L0040afc4:
                        this->f20 = g_005d313c->fn_0051ace0(v50, 0x1388);
                        this->fc->vf5();
                        goto L0040b5d5;
                    }
                    v50 = (int)this + 0x14;
                    goto L0040afc4;
                }
                v49 = v48->fn_00417620(this->f4, this->f18, 0);
                goto L0040afaf;
            }
            this->f1c = 1;
            (&loc472)->fn_004b0aa0();
            v39 = (&loc472)->fn_004b0d00(this->f18);
            if ((unsigned int)v39 > 3) {
                goto L0040b3b7;
            }
            switch (v39) {
            case 0:
                v63 = 1;
                goto L0040ae68;
            case 1:
                v62 = 1;
                goto L0040ae88;
            case 2:
                fn_004a9620(this->f18, 0xd1);
                v52 = fn_004330f0(((int (*)(void))g_00541d94)());
                v41 = fn_005272b0(0x30);
                v48 = v41;
                if (!v41) {
                    goto L0040b3b2;
                }
                goto L0040af20;
            case 3:
                v52 = fn_004330f0(((int (*)(void))g_00541d94)());
                v41 = fn_005272b0(0x30);
                v48 = v41;
                if (!v41) {
                    goto L0040b3b2;
                }
L0040af20:
                v58 = v41->fn_0040c650(this->f4, this->f18, 0, v52);
                this->fc = v58;
                v58->vf5();
                goto L0040b5d5;
            }
L0040ae68:
            fn_004a9820(this->f18, this->f4, 0xd1);
            this->f8->f14 = v63;
            goto L0040b5d5;
        case 3:
        case 4:
            goto L0040b568;
        case 5:
            if (!((char (__stdcall *)(int, int))v3)(0x32, 0)) {
                (&loc472)->fn_004af780();
                loc472.f1d4 = 0x14;
                switch ((&loc472)->fn_004b05e0(this->f18)) {
                case 2:
                    goto L0040b404;
                case 1:
                    v34 = fn_005092d0(4, ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0) & 0xffff);
                    if (v34) {
                        g_005d2fe0->fn_00512a40(v2, v34, 1, 0, 1, 0);
                    }
                    v35 = fn_005272b0(0x24);
                    v48 = v35;
                    if (!v35) {
                        v36 = 0;
L0040b4d6:
                        // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
                        *(char *)((char *)&loc472 + 468) = 0x14;
                        this->fc = v36;
                        if (!this) {
                            v37 = 0;
L0040b4eb:
                            this->f20 = g_005d313c->fn_0051ace0(v37, 0x1388);
                            goto L0040b555;
                        }
                        v37 = (int)this + 0x14;
                        goto L0040b4eb;
                    }
                    v36 = v35->fn_00417620(this->f4, this->f18, 0);
                    goto L0040b4d6;
                case 0:
                    v31 = fn_005092d0(3, ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0) & 0xffff);
                    v32 = fn_005272b0(0x30);
                    v48 = v32;
                    if (!v32) {
                        v33 = 0;
L0040b552:
                        this->fc = v33;
L0040b555:
                        loc472.f0 = (int)&g_00541ed0;
L0040b568:
                        this->fc->vf5();
                        goto L0040b5d5;
                    }
                    v33 = v32->fn_0040c650(this->f4, this->f18, 0, v31);
                    goto L0040b552;
                default:
                    goto L0040b555;
                }
L0040b404:
                v38 = fn_005092d0(4, ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0) & 0xffff);
                if (v38) {
                    g_005d2fe0->fn_00512a40(v2, v38, 1, 0, 1, 0);
                }
                fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc488, 1, 0xd1, 0));
                this->f8->f14 = 1;
                goto L0040b5d5;
            }
            (&loc472)->fn_004b1d10();
            loc472.f1d4 = 0x11;
            v24 = (&loc472)->fn_004b0d00(this->f18);
            if ((unsigned int)v24 > 4) {
                goto L0040b3b7;
            }
            switch (v24) {
            case 0:
                goto L0040b25c;
            case 1:
                v28 = fn_005272b0(0x24);
                v48 = v28;
                if (!v28) {
                    v29 = 0;
L0040b2e9:
                    // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
                    *(char *)((char *)&loc472 + 468) = 0x11;
                    this->fc = v29;
                    if (!this) {
                        v30 = 0;
L0040b2fe:
                        this->f20 = g_005d313c->fn_0051ace0(v30, 0x1388);
                        this->fc->vf5();
                        goto L0040b5d5;
                    }
                    v30 = (int)this + 0x14;
                    goto L0040b2fe;
                }
                v29 = v28->fn_00417620(this->f4, this->f18, 0);
                goto L0040b2e9;
            case 2:
                fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc504, 1, 0xd1, 0));
                this->f8->f14 = 1;
                this->fn_0040c3c0();
                goto L0040b5d5;
            case 3:
                fn_004a9560(this->f18, 0x7530, 1, 0xd1);
                this->f8->f14 = 1;
                this->fn_0040c3c0();
                goto L0040b5d5;
            case 4:
                v25 = fn_004330f0(((int (*)(void))g_00541d94)());
                v26 = fn_005272b0(0x30);
                v48 = v26;
                if (!v26) {
                    goto L0040b3b2;
                }
                v27 = v26->fn_0040c650(this->f4, this->f18, 0, v25);
                this->fc = v27;
                v27->vf5();
                goto L0040b5d5;
            }
L0040b25c:
            fn_004a9820(this->f18, this->f4, 0xd1);
            this->f8->f14 = 1;
            goto L0040b5d5;
        case 7:
            (&loc472)->fn_004af780();
            loc472.f1d4 = 0xe;
            switch ((&loc472)->fn_004b05e0(this->f18)) {
            case 2:
                goto L0040b0bd;
            case 1:
                v19 = fn_005092d0(4, ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0) & 0xffff);
                if (v19) {
                    g_005d2fe0->fn_00512a40(v2, v19, 1, 0, 1, 0);
                }
                v20 = fn_005272b0(0x24);
                v48 = v20;
                if (!v20) {
                    v21 = 0;
L0040b18f:
                    // STAND-IN: unknown type, value read or written at +0x1d4, the structure is unknown
                    *(char *)((char *)&loc472 + 468) = 0xe;
                    this->fc = v21;
                    if (!this) {
                        v22 = 0;
L0040b1a4:
                        this->f20 = g_005d313c->fn_0051ace0(v22, 0x1388);
                        this->fc->vf5();
                        goto L0040b5d5;
                    }
                    v22 = (int)this + 0x14;
                    goto L0040b1a4;
                }
                v21 = v20->fn_00417620(this->f4, this->f18, 0);
                goto L0040b18f;
            case 0:
                v17 = fn_005272b0(0x30);
                v48 = v17;
                if (!v17) {
                    goto L0040b3b2;
                }
                v18 = v17->fn_0040c650(this->f4, this->f18, 0, 0);
                this->fc = v18;
                v18->vf5();
                goto L0040b5d5;
            default:
                goto L0040b3b7;
            }
L0040b0bd:
            v23 = fn_005092d0(4, ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0) & 0xffff);
            if (v23) {
                g_005d2fe0->fn_00512a40(v2, v23, 1, 0, 1, 0);
            }
            fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc480, 1, 0xd1, 0));
            this->f8->f14 = 1;
            goto L0040b5d5;
        }
L0040aba5:
        if (!fn_004029e0(v2, &loc516)) {
            this->f1c = 0;
            (&loc472)->fn_004b1a00();
            v64 = (&loc472)->fn_004b0d00(this->f18);
            if ((unsigned int)v64 > 3) {
                goto L0040b3b7;
            }
            switch (v64) {
            case 0:
                goto L0040b25c;
            case 1:
                goto L0040ad13;
            case 2:
                fn_004a96c0(this->f18, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc496, 1, 0xd1, 0));
                this->f8->f14 = 1;
                this->fn_0040c3c0();
                goto L0040b5d5;
            case 3:
                v65 = fn_004330f0(((int (*)(void))g_00541d94)());
                v66 = fn_005272b0(0x30);
                v48 = v66;
                if (!v66) {
                    goto L0040b3b2;
                }
                v67 = v66->fn_0040c650(this->f4, this->f18, 0, v65);
                this->fc = v67;
                v67->vf5();
                goto L0040b5d5;
            }
L0040ad13:
            v48 = fn_005272b0(0x24);
            if (!v48) {
                v69 = 0;
L0040ad41:
                this->fc = v69;
                if (!this) {
                    v70 = 0;
L0040ad57:
                    this->f20 = g_005d313c->fn_0051ace0(v70, 0x1388);
                    this->fc->vf5();
                    goto L0040b5d5;
                }
                v70 = (int)this + 0x14;
                goto L0040ad57;
            }
            v69 = v48->fn_00417620(this->f4, this->f18, 0);
            goto L0040ad41;
        }
        this->f1c = 1;
        (&loc472)->fn_004b1940();
        loc472.f1d4 = 1;
        v51 = (&loc472)->fn_004b0d00(this->f18);
        if ((unsigned int)v51 > 4) {
            goto L0040b3b7;
        }
        switch (v51) {
        case 0:
            v63 = 1;
            goto L0040ae68;
        case 1:
            v62 = 1;
            goto L0040ae88;
        case 2:
            goto L0040abf0;
        case 3:
            fn_004a9620(this->f18, 0xd1);
            v52 = fn_004330f0(((int (*)(void))g_00541d94)());
            v41 = fn_005272b0(0x30);
            v48 = v41;
            if (!v41) {
                goto L0040b3b2;
            }
            goto L0040af20;
        case 4:
            v52 = fn_004330f0(((int (*)(void))g_00541d94)());
            v41 = fn_005272b0(0x30);
            v48 = v41;
            if (!v41) {
                goto L0040b3b2;
            }
            goto L0040af20;
        }
L0040abf0:
        v48 = fn_005272b0(0x24);
        if (!v48) {
            v60 = 0;
L0040ac1e:
            this->fc = v60;
            if (!this) {
                v61 = 0;
L0040ac34:
                this->f20 = g_005d313c->fn_0051ace0(v61, 0x1388);
                this->fc->vf5();
                goto L0040b5d5;
            }
            v61 = (int)this + 0x14;
            goto L0040ac34;
        }
        v60 = v48->fn_00417620(this->f4, this->f18, 0);
        goto L0040ac1e;
L0040ae88:
        fn_004a9190(this->f18, loc516.f0, 0xd1);
        this->f8->f14 = v62;
        goto L0040b5d5;
L0040b3b2:
        this->fc = 0;
L0040b3b7:
        this->fc->vf5();
        goto L0040b5d5;
L0040b572:
        v48 = fn_005272b0(0x30);
        if (!v48) {
            v72 = 0;
L0040b5a5:
            this->fc = v72;
            v72->vf5();
        } else {
            v72 = v48->fn_0040c650(this->f4, this->f18, v6, 0);
            goto L0040b5a5;
L0040b5bc:
            fn_00503e30();
L0040b5c4:
            this->f8->f14 = 1;
            this->f8->f18 = 1;
        }
    }
L0040b5d5:
    ;
}
