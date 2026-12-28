// 0x0046ae80 OPEN flags=/O2 /GX size=630
// OPEN: DIFFERENT size differs: the object's function "?fn_0046ae80@S3@@QAEXXZ" is 656 bytes, declared 630 (if the 26 extra bytes are the file's own static init and exit code, declare behind=26 on the header line); DISTANCE order=104 size=26 slots=2 regs_local=30 regs_eval=15 bytes=529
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
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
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
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057ac5c;

void S3::fn_0046ae80(void)
{
    S4 *v1;
    S3 *v2;
    S5 *v8;
    int v9;
    S3 *v11;
    int v12;
    S6 *v13;
    unsigned char v14;
    int v15;
    S7 *v16;
    int v17;
    int v22;
    S5 *v24;
    int v25;
    int v26;
    int v28;
    S8 *v30;
    int v31;
    int v32;
    S1 *v34;
    S9 *v35;
    int v36;
    int v37;
    S2 *v38;
    int v39;
    S10 *v40;
    unsigned char v41;
    int v42;
    int v43;
    S7 *v44;
    int v47;

    v17 = g_00541d9c;
    v1 = this->f300;
    v2 = this;
    v47 = 0;
    v8 = v1->f16c;
    v22 = v8->f8;
    if (v22 <= 0) {
        v17 = v17;
    } else {
        v9 = 0;
        v11 = this;
L0046aebe:
        v12 = v8->f4;
        v13 = (S6 *)((int *)v12)[v9];
        if (v13->f8 != 0) {
            v11 = v11;
        } else if ((int)((class CDataObject *)v13->f4)->GetByteProperty(0x2e, 0) != 0) {
            v17 = v17;
        } else if ((int)((class CDataObject *)v13->f4)->GetByteProperty(0x1f, 0) == 3) {
        } else {
            v14 = v13->f10;
            if (v14 == 1) {
                goto L0046aef8;
            }
            if (v14 != 2) {
                v11 = v11;
            } else {
L0046aef8:
                v15 = v13->f14;
                if (v15 == 0x34) {
                    goto L0046af05;
                }
                if (v15 != 0x33) {
                    v17 = v17;
                } else {
L0046af05:
                    if (v13->f11 != 0x2b) {
                        v11 = v11;
                    } else if ((int)((class CDataObject *)v13->f4)->GetByteProperty(0x40, 0) != 0) {
                        v17 = v17;
                    } else {
                        ((int (__stdcall *)(int, char))v17)(0x51, (char)((int)((class CDataObject *)v13->f4)->GetByteProperty(0x51, 0) & 0xff) + 1);
                        v16 = v11->fa4;
                        ((int (*)(int, int, int))v16->fd4)((int)v11 + 0xa4, (int)&g_0057ac5c, (int)((class CDataObject *)v13->f4)->GetStrProperty(4, 0));
                        v17 = g_00541d9c;
                        ((class CDataObject *)v13->f4)->SetProperty(0x40, (unsigned char)1);
                        v11 = v2;
                    }
                }
            }
        }
        v9 = v47 + 1;
        v47 = v9;
        if (v9 < v8->f8) {
            v17 = v17;
            v11 = v11;
            goto L0046aebe;
        }
    }
    if (v22 <= 0) {
        goto L0046b0ee;
    }
    v47 = 1;
    v24 = v8;
    v25 = 1;
    v26 = v22;
    goto L0046af9f;
L0046af9b:
    v24 = v8;
    v25 = v47;
    v26 = v22;
L0046af9f:
    v28 = v24->f4;
    v30 = (S8 *)((int *)v28)[v25 - 1];
    if (v30->f14 != 0x5f) {
    } else {
        v31 = 0;
        v32 = 0;
        if (v25 >= v26) {
            goto L0046aff8;
        }
        v34 = (S1 *)(v28 + v25 * 4);
        for (;;) {
            v35 = v34->f0;
            if (v35->f10 == 0) {
                if (v30->f4 == v35->fc) {
                    goto L0046afe3;
                }
            }
            v37 = v25 + 1;
            if (v37 >= v22) {
                break;
            }
            v25 = v37;
            v34 = (S1 *)((int)v34 + 4);
        }
        goto L0046aff8;
L0046afe3:
        v36 = v35->f14;
        if (v36 != 0x34) {
            if (v36 != 0x33) {
                goto L0046aff8;
            }
        }
        v31 = 1;
L0046aff8:
        if (!v31) {
            v17 = v17;
        } else {
            if (v47 >= v22) {
                goto L0046b053;
            }
            v38 = (S2 *)(v28 + v47 * 4);
            v39 = v47;
L0046b017:
            v40 = v38->f0;
            v41 = v40->f10;
            if (v41 != 7) {
                if (v41 == 5) {
                    goto L0046b028;
                }
                if (v41 != 6) {
                    goto L0046b030;
                }
            }
L0046b028:
            if (v30->fc == v40->fc) {
                goto L0046b03e;
            }
L0046b030:
            v42 = v39 + 1;
            if (v42 < v22) {
                v38 = (S2 *)((int)v38 + 4);
                v39 = v42;
                goto L0046b017;
            }
            goto L0046b053;
L0046b03e:
            v43 = v40->f14;
            if (v43 != 0x34) {
                if (v43 != 0x33) {
                    goto L0046b053;
                }
            }
            v32 = 1;
L0046b053:
            if (!v32) {
            } else if ((int)((class CDataObject *)v30->f4)->GetByteProperty(0x2e, 0) != 0) {
                v17 = v17;
            } else if ((int)((class CDataObject *)v30->f4)->GetByteProperty(0x1f, 0) == 3) {
            } else if ((int)((class CDataObject *)v30->f4)->GetByteProperty(0x40, 0) != 0) {
            } else {
                ((int (__stdcall *)(int, char))v17)(0x51, (char)((int)((class CDataObject *)v30->f4)->GetByteProperty(0x51, 0) & 0xff) + 1);
                v44 = v2->fa4;
                ((int (*)(int, int, int))v44->fd4)((int)v2 + 0xa4, (int)&g_0057ac5c, (int)((class CDataObject *)v30->f4)->GetStrProperty(4, 0));
                v17 = g_00541d9c;
                ((class CDataObject *)v30->f4)->SetProperty(0x40, (unsigned char)1);
            }
        }
    }
    v47 = v47 + 1;
    if ((v47 - 1) < v22) {
        goto L0046af9b;
    }
L0046b0ee:
    ;
}
