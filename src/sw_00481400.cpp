// 0x00481400 OPEN flags=/O2 size=1964
// OPEN: DIFFERENT size differs: the object's function "?fn_00481400@S2@@QAEXHHH@Z" is 1920 bytes, declared 1964; DISTANCE order=559 size=44 slots=3 regs_local=69 regs_eval=30 bytes=1424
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
struct S1 { int unk0[19]; int f4c; int f50; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[11]; int f50; int f54; int unk58; int unk5c; int unk60; int f64; int unk68; int unk6c; int unk70; int unk74; int unk78; S4 *f7c; int fn_00481330(int); void fn_00481400(int, int, int); };
struct S3 { int unk0[72]; int f120; };
struct S4 { int unk0[16]; int f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int f5c; };
struct S5 { S5 *f0; int unk4; S8 *f8; S6 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S6 { int fn_00407b70(int); };
struct S7 { int unk0[114]; int f1c8; int unk1cc[15]; S5 *f208; int unk20c[19]; S10 *f258; S3 *fn_005086e0(void); S9 *fn_00508710(S4 *); };
struct S8 { int fn_00523260(void); int fn_005232a0(void); };
struct S9 { int unk0[96]; int f180; };
struct S10 { int fn_0047cfa0(int); };
extern unsigned char g_00481b58[];
extern unsigned char g_00481bac[];
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00583fb0;
extern int g_0058444c;
extern int g_00584464;
extern int g_00584474;
extern int g_00584480;
extern int g_00584494;
extern int g_005d23dc;
extern S7 *g_005d2fa0;
int __stdcall fn_0044d310(S1 *, int);
int fn_004797d0(void);
int __stdcall fn_00503db0(int);
int fn_00519710(void);
char __stdcall fn_00523140(S1 *);
char __stdcall fn_005231a0(S1 *);
char __stdcall fn_00523200(S1 *);
S5 *fn_005272b0(int);
int __stdcall fn_0052760e(int);
int fn_00527830(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S2::fn_00481400(int p1, int p2, int p3)
{
    S2 *v0;
    S3 *v3;
    int v5;
    int v6;
    S4 *v7;
    int v8;
    int v9;
    int v10;
    S5 *v16;
    S6 *v17;
    S7 *v18;
    int v19;
    int v20;
    int v22;
    S5 *v23;
    S8 *v24;
    S1 *v25;
    int v26;
    int v27;
    unsigned char v28;
    int v30;
    int v31;
    int v32;
    int v33;
    int v34;
    int v35;
    int v36;
    int v38;
    S4 *v39;
    S9 *v40;
    S4 *v41;
    S9 *v42;
    int v46;
    int v47;
    int v48;
    S10 *v49;

    v0 = this;
    v36 = this->fn_00481330((int)&p2);
    v3 = g_005d2fa0->fn_005086e0();
    if (!v36) {
        goto L00481acf;
    }
    v38 = g_00541d98;
    v5 = ((int (__stdcall *)(int, int))v38)(5, 0);
    v6 = v5 & 0xff;
    if (v6 != g_005d2fa0->f1c8) {
        if (v6 == 2) {
            goto L00481493;
        }
        this->f7c->f5c = v36;
        this->f50 = v36;
        this->f7c->f40 = 2;
        InvalidateRect(this->f20, 0, 0);
        goto L00481acf;
    }
L00481493:
    v7 = this->f7c;
    v8 = v7->f5c;
    if (v8 == v36) {
        if (v7->f40 != 1) {
            goto L004814ab;
        }
        if (v8 == v36) {
            goto L0048160a;
        }
    }
L004814ab:
    v9 = ((int (__stdcall *)(int, int))v38)(0, 0);
    v10 = v9 & 0xff;
    if ((unsigned int)v10 > 7) {
        goto L004815be;
    }
    switch (v10) {
    case 0:
    case 1:
        goto L004814c8;
    case 2:
        v16 = fn_005272b0(0x80);
        if (!v16) {
            goto L004815f7;
        }
        v17 = v16->fn_00407530((int)&g_00584480, 0, 1, 0, 0, 0, 0, 1);
        goto L004815f9;
    case 3:
        goto L004815be;
    case 4:
    case 5:
        v16 = fn_005272b0(0x80);
        if (!v16) {
            goto L004815f7;
        }
        v17 = v16->fn_00407530((int)&g_00584474, 0, 1, 0, 0, 0, 0, 1);
        goto L004815f9;
    case 6:
    case 7:
        v16 = fn_005272b0(0x80);
        if (!v16) {
            goto L004815f7;
        }
        v17 = v16->fn_00407530((int)&g_00584464, 0, 1, 0, 0, 0, 0, 1);
        goto L004815f9;
    }
L004814c8:
    v16 = fn_005272b0(0x80);
    if (!v16) {
        goto L004815f7;
    }
    v17 = v16->fn_00407530((int)&g_00584494, 0, 1, 0, 0, 0, 0, 1);
    goto L004815f9;
L004815be:
    v16 = fn_005272b0(0x80);
    if (!v16) {
        goto L004815f7;
    }
    v17 = v16->fn_00407530((int)&g_0058444c, 0, 1, 0, 0, 0, 0, 1);
    goto L004815f9;
L004815f7:
    v17 = 0;
L004815f9:
    v17->fn_00407b70(1);
L0048160a:
    if (!v3) {
        goto L0048167c;
    }
    if (v3->f120) {
        if (((char (__stdcall *)(int, int))v38)(0, 0) == 7) {
            goto L0048167c;
        }
        if (((char (__stdcall *)(int, int))v38)(0, 0) == 6) {
            goto L0048167c;
        }
        if (((char (__stdcall *)(int, int))v38)(0, 0) != 0x25) {
            ((int (*)(void))g_00541d94)();
            if (((char (__stdcall *)(int, int))v38)(0, 0) != 0) {
                if (((char (__stdcall *)(int, int))v38)(0, 0) != 1) {
                    goto L00481acf;
                }
                fn_00519710();
                goto L00481acf;
            }
            fn_00503db0(6);
            goto L00481acf;
        }
    }
L0048167c:
    if (((char (__stdcall *)(int, int))v38)(7, 0)) {
        if (this->f64 == 1) {
            v18 = g_005d2fa0;
            v19 = 0;
            v20 = !((char (__stdcall *)(int, int))v38)(8, 0);
            v23 = v18->f208;
            if (!v23) {
                v0 = this;
            } else {
                v22 = g_00541d9c;
                goto L004816cb;
L00481815:
                ((int (__stdcall *)(int, int))v22)(8, 0);
                v34 = 0x39;
                v35 = 0;
                goto L004818a9;
L00481893:
                if (!fn_005231a0(v25)) {
                    goto L004818ab;
                }
                v24->fn_005232a0();
L004818a3:
                v33 = 0;
L004818a5:
                v34 = 8;
                v35 = v33;
L004818a9:
                ((int (__stdcall *)(int, int))v22)(v34, v35);
L004818ab:
                if (v16 != 0) {
                    v23 = v16;
L004816cb:
                    v16 = v23->f0;
                    v24 = v23->f8;
                    v25 = ((S1 * (*)(void))g_00541d94)();
                    v26 = 0;
                    if (v25->f50 <= 0) {
                        goto L004818ab;
                    }
                    do {
                        v27 = g_00541d98;
                        v28 = ((char (__stdcall *)(int, int))v27)(0, 0);
                        if (v28 == ((char (__stdcall *)(int, int))v27)(0, 0)) {
                            v30 = g_00541d98;
                            v31 = ((int (__stdcall *)(int, int))v30)(0, 0);
                            v32 = v31 & 0xff;
                            if ((unsigned int)(v32 - 0xd) > 24) {
                                goto L00481b0a;
                            }
                            switch (v32) {
                            case 0xd:
                                if (((char (__stdcall *)(int, int))v30)(0, 0) != 0) {
                                    goto L004818ab;
                                }
                                if (!v20) {
                                    goto L00481815;
                                }
                                if (fn_00523140(v25) != 0) {
                                    goto L004818ab;
                                }
                                if (v19 == 0) {
                                    fn_0044d310(v25, ((int (__stdcall *)(int, int))v30)(0, 0) & 0xff);
                                    v19 = 1;
                                }
                                fn_004797d0();
                                ((int (__stdcall *)(int, int))v22)(8, 1);
                                v34 = 0x39;
                                v35 = 1;
                                goto L004818a9;
                            case 0xe:
                                goto L0048176a;
                            case 0xf:
                            case 0x10:
                            case 0x11:
                            case 0x12:
                            case 0x13:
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
                            case 0x22:
                            case 0x23:
                                goto L00481b0a;
                            case 0x14:
                                if (!v20) {
                                    goto L004818a3;
                                }
                                if (fn_00523200(v25) != 0) {
                                    goto L004818ab;
                                }
                                if (v19 != 0) {
                                    goto L00481b16;
                                }
                                fn_0044d310(v25, ((int (__stdcall *)(int, int))v30)(0, 0) & 0xff);
                                v19 = 1;
                                v33 = 1;
                                goto L004818a5;
                            case 0x24:
                                if (g_005d2fa0->f1c8 != 0) {
                                    goto L004818ab;
                                }
                                if (!v20) {
                                    goto L004818a3;
                                }
                                v33 = 1;
                                goto L004818a5;
                            case 0x25:
                                if (!v20) {
                                    goto L00481893;
                                }
                                if (fn_005231a0(v25) != 0) {
                                    goto L004818ab;
                                }
                                v24->fn_00523260();
                                v33 = 1;
                                goto L004818a5;
                            }
L0048176a:
                            if (((char (__stdcall *)(int, int))v30)(0, 0) != 2) {
                                if (((char (__stdcall *)(int, int))v30)(0, 0) != 1) {
                                    goto L004818ab;
                                }
                            }
                            if (!v20) {
                                goto L00481815;
                            }
                            ((int (__stdcall *)(int, int))v22)(8, 1);
                            v34 = 0x39;
                            v35 = 1;
                            goto L004818a9;
                        }
                        v26 = v26 + 1;
                    } while (v26 < v25->f50);
                    goto L004818ab;
                }
                v38 = g_00541d98;
            }
            v0->f54 = v36;
            goto L004819d5;
        }
    }
    v39 = this->f7c;
    this->f50 = v36;
    if (v39->f5c != v36) {
        v39->f40 = 0;
    }
    if (((char (__stdcall *)(int, int))v38)(0, 0) != 1) {
        goto L0048193a;
    }
    if (this->f7c->f5c) {
        if (!fn_0052760e((int)&g_00583fb0)) {
            goto L0048193a;
        }
        if (((char (__stdcall *)(int, int))v38)(0, 0) == 6) {
            goto L0048193a;
        }
        v40 = g_005d2fa0->fn_00508710(this->f7c);
        if (((char (__stdcall *)(int, int))v38)(0x26, 0) != 4) {
            goto L0048193a;
        }
        ((int (__stdcall *)(int, int))g_00541d9c)(0x26, v40->f180);
    }
L0048193a:
    this->f7c->f5c = this->f50;
    v41 = this->f7c;
    switch (v41->f40) {
    case 2:
        goto L00481954;
    case 1:
        v41->f40 = 2;
        goto L00481966;
    case 0:
        goto L0048195f;
    default:
        goto L00481966;
    }
L00481954:
    goto L0048195f;
L0048195f:
    v41->f40 = 1;
L00481966:
    if (this->f64 != 1) {
        v0 = this;
    } else if (this->f7c->f40 != 1) {
        v0 = this;
    } else if (!fn_0052760e((int)&g_00583fb0)) {
        v0 = this;
    } else if (((char (__stdcall *)(int, int))v38)(0, 0) != 1) {
        v0 = this;
    } else if (((char (__stdcall *)(int, int))v38)(0, 0) == 6) {
        v0 = this;
    } else {
        v42 = g_005d2fa0->fn_00508710(this->f7c);
        v42->f180 = ((int (__stdcall *)(int, int))v38)(0x26, 0) & 0xff;
        if (v42->f180 >= 4) {
            v0 = this;
        } else {
            ((int (__stdcall *)(int, int))g_00541d9c)(0x26, 4);
            v0 = this;
        }
    }
L004819d5:
    if (v0->f64 != 1) {
        goto L00481aba;
    }
    if (!g_005d2fa0->f1c8) {
        goto L00481aba;
    }
    if (((char (__stdcall *)(int, int))v38)(7, 0) == 0) {
        if (v0->f7c->f40 == 1) {
            goto L00481a1d;
        }
    }
    if (!((char (__stdcall *)(int, int))v38)(8, 0)) {
        goto L00481aba;
    }
L00481a1d:
    v46 = ((int (__stdcall *)(int, int))v38)(0, 0);
    v47 = v46 & 0xff;
    if ((unsigned int)v47 > 37) {
        goto L00481aba;
    }
    switch (v47) {
    case 0:
    case 2:
    case 4:
    case 7:
        v48 = 0x12;
L00481aa9:
        v49 = g_005d2fa0->f258;
L00481ab5:
        v49->fn_0047cfa0(v48);
L00481aba:
        InvalidateRect(v0->f20, 0, 0);
        fn_00527830();
L00481acf:
        return;
    case 1:
    case 3:
    case 5:
    case 6:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
        goto L00481aba;
    case 8:
    case 0x13:
        goto L00481a42;
    case 0xd:
        v48 = 0x16;
        goto L00481aa9;
    case 0x10:
        v48 = 0x13;
        goto L00481aa9;
    case 0x11:
        v49 = g_005d2fa0->f258;
        v48 = 0x14;
        goto L00481ab5;
    case 0x12:
        v49 = g_005d2fa0->f258;
        v48 = 0x15;
        goto L00481ab5;
    case 0x15:
        v49 = g_005d2fa0->f258;
        v48 = 0x11;
        goto L00481ab5;
    case 0x1f:
        v49 = g_005d2fa0->f258;
        v48 = 0x18;
        goto L00481ab5;
    case 0x25:
        v49 = g_005d2fa0->f258;
        v48 = 0x17;
        goto L00481ab5;
    }
L00481a42:
    v49 = g_005d2fa0->f258;
    v48 = 0x10;
    goto L00481ab5;
L00481b0a:
    if (!v20) {
        goto L004818a3;
    }
L00481b16:
    v33 = 1;
    goto L004818a5;
}
