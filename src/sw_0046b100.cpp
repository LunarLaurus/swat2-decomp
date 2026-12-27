// 0x0046b100 OPEN flags=/O2 size=639
// OPEN: DIFFERENT size differs: the object's function "?fn_0046b100@S4@@QAEHXZ" is 608 bytes, declared 639; DISTANCE order=107 size=31 slots=1 regs_local=21 regs_eval=13 bytes=542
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
typedef struct S11 S11;
typedef struct S12 S12;
struct S1 { S8 *f0; };
struct S2 { S10 *f0; };
struct S3 { S11 *f0; };
struct S4 { int unk0[41]; S12 *fa4; int unka8[150]; S5 *f300; int fn_0046b100(void); };
struct S5 { int unk0[91]; S6 *f16c; };
struct S6 { int unk0; int f4; int f8; };
struct S7 { int unk0; int f4; unsigned char f8; char unk9; short unka; int fc; unsigned char f10; char unk11; short unk12; int f14; };
struct S8 { int unk0[53]; int fd4; };
struct S9 { int unk0; int f4; int unk8; int fc; int unk10; int f14; };
struct S10 { int unk0; int f4; int unk8; int fc; int unk10; int f14; };
struct S11 { int unk0; int unk4; int unk8; int fc; unsigned char f10; char unk11; short unk12; int f14; };
struct S12 { int unk0[53]; int fd4; };
extern int g_00541d2c;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057ac70;

int S4::fn_0046b100(void)
{
    int v0;
    S5 *v1;
    S4 *v4;
    S6 *v5;
    int v7;
    int v9;
    S4 *v11;
    int v13;
    S7 *v14;
    unsigned char v15;
    S1 *v16;
    S8 *v17;
    int v20;
    S6 *v23;
    int v26;
    S6 *v27;
    int v29;
    S9 *v30;
    int v31;
    int v32;
    S2 *v34;
    S10 *v35;
    S3 *v37;
    S11 *v39;
    unsigned char v40;
    int v41;
    int v42;
    S12 *v43;
    int v46;
    int v47;

    v0 = g_00541d98;
    v1 = this->f300;
    v23 = v1->f16c;
    v20 = g_00541d9c;
    v4 = this;
    v5 = v23;
    v47 = v23->f8;
    v7 = 0;
    if (v47 <= 0) {
        v47 = v47;
    } else {
        v9 = 0;
        v11 = this;
        v20 = v20;
        for (;;) {
            v13 = v23->f4;
            v14 = (S7 *)((int *)v13)[v9];
            if (v14->f8 != 0) {
            } else if (((char (__stdcall *)(int, int))v0)(0x2e, 0) != 0) {
            } else if (((char (__stdcall *)(int, int))v0)(0x1f, 0) == 3) {
                v20 = v20;
            } else {
                v15 = v14->f10;
                if (v15 == 1) {
                    goto L0046b17c;
                }
                if (v15 != 2) {
                } else {
L0046b17c:
                    if (v14->f14 != 4) {
                        v11 = v11;
                        v20 = v20;
                    } else if (((char (__stdcall *)(int, int))v0)(0x16, 0) != 0) {
                    } else if (!((char (__stdcall *)(int, int))v0)(0x43, 0)) {
                        v11 = v11;
                    } else if (((char (__stdcall *)(int, int))v0)(0x40, 0) != 0) {
                        v11 = v11;
                    } else {
                        ((int (__stdcall *)(int, char))v20)(0x52, (char)(((int (__stdcall *)(int, int))v0)(0x52, 0) & 0xff) + 1);
                        v16 = (S1 *)((int)v11 + 0xa4);
                        v17 = v16->f0;
                        ((int (*)(S1 *, int, int))v17->fd4)(v16, (int)&g_0057ac70, ((int (__stdcall *)(int, int))g_00541d2c)(4, 0));
                        v20 = g_00541d9c;
                        ((int (__stdcall *)(int, int))v20)(0x40, 1);
                        v11 = v4;
                    }
                }
            }
            v9 = v7 + 1;
            v7 = v9;
            if (v9 >= v5->f8) {
                break;
            }
            v23 = v5;
            v11 = v11;
            v20 = v20;
        }
        v47 = v47;
        v23 = v5;
    }
    if (v47 <= 0) {
        v47 = v47;
    } else {
        v7 = 1;
        v26 = 1;
        v27 = v23;
        goto L0046b22c;
L0046b2c7:
        v42 = v39->f14;
        if (v42 != 0x34) {
            if (v42 != 0x33) {
                goto L0046b2dc;
            }
        }
        v32 = 1;
L0046b2dc:
        if (v32 != 0) {
            v20 = v20;
        } else if (((char (__stdcall *)(int, int))v0)(0x2e, 0) != 0) {
        } else if (((char (__stdcall *)(int, int))v0)(0x1f, 0) == 3) {
        } else if (((char (__stdcall *)(int, int))v0)(0x40, 0) != 0) {
            v20 = v20;
        } else {
            ((int (__stdcall *)(int, char))v20)(0x52, (char)(((int (__stdcall *)(int, int))v0)(0x52, 0) & 0xff) + 1);
            v43 = v4->fa4;
            ((int (*)(int, int, int))v43->fd4)((int)v4 + 0xa4, (int)&g_0057ac70, ((int (__stdcall *)(int, int))g_00541d2c)(4, 0));
            v20 = g_00541d9c;
            ((int (__stdcall *)(int, int))v20)(0x40, 1);
        }
L0046b35f:
        v46 = v7 + 1;
        v7 = v46;
        if ((v46 - 1) < v47) {
            v26 = v46;
            v27 = v5;
L0046b22c:
            v29 = v27->f4;
            v30 = (S9 *)((int *)v29)[v26 - 1];
            if (v30->f14 != 0x5f) {
                goto L0046b35f;
            }
            v31 = 0;
            v32 = 0;
            if (v26 >= v47) {
                goto L0046b27c;
            }
            v34 = (S2 *)(v29 + v26 * 4);
L0046b24e:
            v35 = v34->f0;
            if (v35->f14 != 5) {
                goto L0046b27c;
            }
            if (v35->f4 == v30->f4) {
                if (v35->fc != v30->fc) {
                    goto L0046b270;
                }
                v31 = 1;
            }
L0046b270:
            v26 = v26 + 1;
            if (v26 < v47) {
                v34 = (S2 *)((int)v34 + 4);
                goto L0046b24e;
            }
L0046b27c:
            if (!v31) {
                v20 = v20;
                goto L0046b35f;
            }
            if (v7 >= v47) {
                goto L0046b2dc;
            }
            v37 = (S3 *)(v5->f4 + v7 * 4);
            v41 = v7;
L0046b2a0:
            v39 = v37->f0;
            v40 = v39->f10;
            if (v40 != 7) {
                if (v40 != 5) {
                    if (v40 != 6) {
                        goto L0046b2b9;
                    }
                }
            }
            if (v30->fc == v39->fc) {
                goto L0046b2c7;
            }
L0046b2b9:
            v41 = v41 + 1;
            if (v41 < v47) {
                v37 = (S3 *)((int)v37 + 4);
                goto L0046b2a0;
            }
            goto L0046b2dc;
        }
    }
    return v47;
}
