// 0x0046ae80 OPEN flags=/O2 size=630
// OPEN: DIFFERENT size differs: the object's function "?fn_0046ae80@S3@@QAEXXZ" is 592 bytes, declared 630; DISTANCE order=107 size=38 slots=1 regs_local=34 regs_eval=9 bytes=523
// OPEN: tried: Reddington search over spellings.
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
struct S1 { S9 *f0; };
struct S2 { S10 *f0; };
struct S3 { int unk0[41]; S7 *fa4; int unka8[150]; S4 *f300; void fn_0046ae80(void); };
struct S4 { int unk0[91]; S5 *f16c; };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int unk0; int f4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10; unsigned char f11; short unk12; int f14; };
struct S7 { int unk0[53]; int fd4; };
struct S8 { int unk0; int f4; int unk8; int fc; int unk10; int f14; };
struct S9 { int unk0; int unk4; int unk8; int fc; unsigned char f10; char unk11; short unk12; int f14; };
struct S10 { int unk0; int unk4; int unk8; int fc; unsigned char f10; char unk11; short unk12; int f14; };
extern int g_00541d2c;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057ac5c;

void S3::fn_0046ae80(void)
{
    int v0;
    S4 *v2;
    S3 *v3;
    S5 *v9;
    int v10;
    S3 *v12;
    int v13;
    S6 *v14;
    unsigned char v15;
    int v16;
    S7 *v17;
    int v18;
    int v23;
    int v29;
    S8 *v31;
    int v32;
    int v33;
    S1 *v35;
    S9 *v36;
    int v37;
    int v38;
    S2 *v39;
    int v40;
    S10 *v41;
    unsigned char v42;
    int v44;
    S7 *v45;
    int v48;

    v0 = g_00541d98;
    v18 = g_00541d9c;
    v2 = this->f300;
    v3 = this;
    v48 = 0;
    v9 = v2->f16c;
    v23 = v9->f8;
    if (v23 <= 0) {
    } else {
        v10 = 0;
        v12 = this;
L0046aebe:
        v13 = v9->f4;
        v14 = (S6 *)((int *)v13)[v10];
        if (v14->f8 != 0) {
        } else if (((char (__stdcall *)(int, int))v0)(0x2e, 0) != 0) {
        } else if (((char (__stdcall *)(int, int))v0)(0x1f, 0) == 3) {
        } else {
            v15 = v14->f10;
            if (v15 == 1) {
                goto L0046aef8;
            }
            if (v15 != 2) {
            } else {
L0046aef8:
                v16 = v14->f14;
                if (v16 == 0x34) {
                    goto L0046af05;
                }
                if (v16 != 0x33) {
                } else {
L0046af05:
                    if (v14->f11 != 0x2b) {
                    } else if (((char (__stdcall *)(int, int))v0)(0x40, 0) != 0) {
                    } else {
                        ((int (__stdcall *)(int, char))v18)(0x51, (char)(((int (__stdcall *)(int, int))v0)(0x51, 0) & 0xff) + 1);
                        v17 = v12->fa4;
                        ((int (*)(int, int, int))v17->fd4)((int)v12 + 0xa4, (int)&g_0057ac5c, ((int (__stdcall *)(int, int))g_00541d2c)(4, 0));
                        v18 = g_00541d9c;
                        ((int (__stdcall *)(int, int))v18)(0x40, 1);
                        v12 = v3;
                    }
                }
            }
        }
        v10 = v48 + 1;
        v48 = v10;
        if (v10 < v9->f8) {
            goto L0046aebe;
        }
    }
    if (v23 <= 0) {
        goto L0046b0ee;
    }
    v48 = 1;
    v38 = 1;
    goto L0046af9f;
L0046af9b:
    v38 = v48;
L0046af9f:
    v29 = v9->f4;
    v31 = (S8 *)((int *)v29)[v38 - 1];
    if (v31->f14 != 0x5f) {
    } else {
        v32 = 0;
        v33 = 0;
        if (v38 >= v23) {
            goto L0046aff8;
        }
        v35 = (S1 *)(v29 + v38 * 4);
        for (;;) {
            v36 = v35->f0;
            if (v36->f10 == 0) {
                if (v31->f4 == v36->fc) {
                    goto L0046afe3;
                }
            }
            v38 = v38 + 1;
            if (v38 >= v23) {
                break;
            }
            v35 = (S1 *)((int)v35 + 4);
        }
        goto L0046aff8;
L0046afe3:
        v37 = v36->f14;
        if (v37 != 0x34) {
            if (v37 != 0x33) {
                goto L0046aff8;
            }
        }
        v32 = 1;
L0046aff8:
        if (!v32) {
        } else {
            if (v48 >= v23) {
                goto L0046b053;
            }
            v39 = (S2 *)(v29 + v48 * 4);
            v40 = v48;
L0046b017:
            v41 = v39->f0;
            v42 = v41->f10;
            if (v42 != 7) {
                if (v42 == 5) {
                    goto L0046b028;
                }
                if (v42 != 6) {
                    goto L0046b030;
                }
            }
L0046b028:
            if (v31->fc == v41->fc) {
                goto L0046b03e;
            }
L0046b030:
            v40 = v40 + 1;
            if (v40 < v23) {
                v39 = (S2 *)((int)v39 + 4);
                goto L0046b017;
            }
            goto L0046b053;
L0046b03e:
            v44 = v41->f14;
            if (v44 != 0x34) {
                if (v44 != 0x33) {
                    goto L0046b053;
                }
            }
            v33 = 1;
L0046b053:
            if (!v33) {
            } else if (((char (__stdcall *)(int, int))v0)(0x2e, 0) != 0) {
            } else if (((char (__stdcall *)(int, int))v0)(0x1f, 0) == 3) {
            } else if (((char (__stdcall *)(int, int))v0)(0x40, 0) != 0) {
            } else {
                ((int (__stdcall *)(int, char))v18)(0x51, (char)(((int (__stdcall *)(int, int))v0)(0x51, 0) & 0xff) + 1);
                v45 = v3->fa4;
                ((int (*)(int, int, int))v45->fd4)((int)v3 + 0xa4, (int)&g_0057ac5c, ((int (__stdcall *)(int, int))g_00541d2c)(4, 0));
                v18 = g_00541d9c;
                ((int (__stdcall *)(int, int))v18)(0x40, 1);
            }
        }
    }
    v48 = v48 + 1;
    if ((v48 - 1) < v23) {
        goto L0046af9b;
    }
L0046b0ee:
    ;
}
