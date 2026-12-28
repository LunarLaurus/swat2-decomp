// 0x0046b100 OPEN flags=/O2 /GX size=639
// OPEN: DIFFERENT size differs: the object's function "?fn_0046b100@S4@@QAEHXZ" is 704 bytes, declared 639 (if the 65 extra bytes are the file's own static init and exit code, declare behind=65 on the header line); DISTANCE order=105 size=65 slots=0 regs_local=27 regs_eval=14 bytes=573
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
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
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
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057ac70;

int S4::fn_0046b100(void)
{
    S5 *v0;
    S4 *v3;
    S6 *v4;
    int v6;
    int v8;
    S4 *v10;
    int v12;
    S7 *v13;
    unsigned char v14;
    S1 *v15;
    S8 *v16;
    int v19;
    S6 *v22;
    int v25;
    S6 *v26;
    int v28;
    S9 *v29;
    int v30;
    int v31;
    S2 *v33;
    S10 *v34;
    S3 *v36;
    S11 *v38;
    unsigned char v39;
    int v40;
    int v41;
    S12 *v42;
    int v45;
    int v46;

    v0 = this->f300;
    v22 = v0->f16c;
    v19 = g_00541d9c;
    v3 = this;
    v4 = v22;
    v46 = v22->f8;
    v6 = 0;
    if (v46 <= 0) {
        v46 = v46;
    } else {
        v8 = 0;
        v10 = this;
        v19 = v19;
        for (;;) {
            v12 = v22->f4;
            v13 = (S7 *)((int *)v12)[v8];
            if (v13->f8 != 0) {
            } else if ((int)((class CDataObject *)v13->f4)->GetByteProperty(0x2e, 0) != 0) {
            } else if ((int)((class CDataObject *)v13->f4)->GetByteProperty(0x1f, 0) == 3) {
                v19 = v19;
            } else {
                v14 = v13->f10;
                if (v14 == 1) {
                    goto L0046b17c;
                }
                if (v14 != 2) {
                } else {
L0046b17c:
                    if (v13->f14 != 4) {
                        v10 = v10;
                        v19 = v19;
                    } else if ((int)((class CDataObject *)v13->fc)->GetByteProperty(0x16, 0) != 0) {
                    } else if (!(int)((class CDataObject *)v13->fc)->GetByteProperty(0x43, 0)) {
                        v10 = v10;
                    } else if ((int)((class CDataObject *)v13->f4)->GetByteProperty(0x40, 0) != 0) {
                        v10 = v10;
                    } else {
                        ((int (__stdcall *)(int, char))v19)(0x52, (char)((int)((class CDataObject *)v13->f4)->GetByteProperty(0x52, 0) & 0xff) + 1);
                        v15 = (S1 *)((int)v10 + 0xa4);
                        v16 = v15->f0;
                        ((int (*)(S1 *, int, int))v16->fd4)(v15, (int)&g_0057ac70, (int)((class CDataObject *)v13->f4)->GetStrProperty(4, 0));
                        v19 = g_00541d9c;
                        ((class CDataObject *)v13->f4)->SetProperty(0x40, (unsigned char)1);
                        v10 = v3;
                    }
                }
            }
            v8 = v6 + 1;
            v6 = v8;
            if (v8 >= v4->f8) {
                break;
            }
            v22 = v4;
            v10 = v10;
            v19 = v19;
        }
        v46 = v46;
        v22 = v4;
    }
    if (v46 <= 0) {
        v46 = v46;
    } else {
        v6 = 1;
        v25 = 1;
        v26 = v22;
        goto L0046b22c;
L0046b2c7:
        v41 = v38->f14;
        if (v41 != 0x34) {
            if (v41 != 0x33) {
                goto L0046b2dc;
            }
        }
        v31 = 1;
L0046b2dc:
        if (v31 != 0) {
            v19 = v19;
        } else if ((int)((class CDataObject *)v29->f4)->GetByteProperty(0x2e, 0) != 0) {
        } else if ((int)((class CDataObject *)v29->f4)->GetByteProperty(0x1f, 0) == 3) {
        } else if ((int)((class CDataObject *)v29->f4)->GetByteProperty(0x40, 0) != 0) {
            v19 = v19;
        } else {
            ((int (__stdcall *)(int, char))v19)(0x52, (char)((int)((class CDataObject *)v29->f4)->GetByteProperty(0x52, 0) & 0xff) + 1);
            v42 = v3->fa4;
            ((int (*)(int, int, int))v42->fd4)((int)v3 + 0xa4, (int)&g_0057ac70, (int)((class CDataObject *)v29->f4)->GetStrProperty(4, 0));
            v19 = g_00541d9c;
            ((class CDataObject *)v29->f4)->SetProperty(0x40, (unsigned char)1);
        }
L0046b35f:
        v45 = v6 + 1;
        v6 = v45;
        if ((v45 - 1) < v46) {
            v25 = v45;
            v26 = v4;
L0046b22c:
            v28 = v26->f4;
            v29 = (S9 *)((int *)v28)[v25 - 1];
            if (v29->f14 != 0x5f) {
                goto L0046b35f;
            }
            v30 = 0;
            v31 = 0;
            if (v25 >= v46) {
                goto L0046b27c;
            }
            v33 = (S2 *)(v28 + v25 * 4);
L0046b24e:
            v34 = v33->f0;
            if (v34->f14 != 5) {
                goto L0046b27c;
            }
            if (v34->f4 == v29->f4) {
                if (v34->fc != v29->fc) {
                    goto L0046b270;
                }
                v30 = 1;
            }
L0046b270:
            v25 = v25 + 1;
            if (v25 < v46) {
                v33 = (S2 *)((int)v33 + 4);
                goto L0046b24e;
            }
L0046b27c:
            if (!v30) {
                v19 = v19;
                goto L0046b35f;
            }
            if (v6 >= v46) {
                goto L0046b2dc;
            }
            v36 = (S3 *)(v4->f4 + v6 * 4);
            v40 = v6;
L0046b2a0:
            v38 = v36->f0;
            v39 = v38->f10;
            if (v39 != 7) {
                if (v39 != 5) {
                    if (v39 != 6) {
                        goto L0046b2b9;
                    }
                }
            }
            if (v29->fc == v38->fc) {
                goto L0046b2c7;
            }
L0046b2b9:
            v40 = v40 + 1;
            if (v40 < v46) {
                v36 = (S3 *)((int)v36 + 4);
                goto L0046b2a0;
            }
            goto L0046b2dc;
        }
    }
    return v46;
}
