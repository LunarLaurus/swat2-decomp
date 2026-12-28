// 0x0046ac00 OPEN flags=/O2 /GX size=630
// OPEN: DIFFERENT size differs: the object's function "?fn_0046ac00@S3@@QAEHXZ" is 656 bytes, declared 630 (if the 26 extra bytes are the file's own static init and exit code, declare behind=26 on the header line); DISTANCE order=85 size=26 slots=1 regs_local=34 regs_eval=20 bytes=564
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
struct S3 { int unk0[41]; S7 *fa4; int unka8[150]; S4 *f300; int fn_0046ac00(void); };
struct S4 { int unk0[91]; S5 *f16c; };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int unk0; int f4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10; char unk11; short unk12; int f14; int f18; };
struct S7 { int unk0[53]; int fd4; };
struct S8 { int unk0; int f4; int unk8; int fc; int unk10; int f14; };
struct S9 { int unk0; int unk4; int unk8; int fc; unsigned char f10; char unk11; short unk12; int f14; };
struct S10 { int unk0; int unk4; int unk8; int fc; unsigned char f10; char unk11; short unk12; int f14; };
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057ac50;

int S3::fn_0046ac00(void)
{
    S4 *v1;
    S3 *v2;
    int v3;
    S5 *v4;
    S5 *v5;
    int v11;
    S6 *v12;
    unsigned char v13;
    int v14;
    S7 *v15;
    int v17;
    S3 *v18;
    int v19;
    int v23;
    int v24;
    int v26;
    S8 *v27;
    int v28;
    int v29;
    S1 *v31;
    S9 *v32;
    int v33;
    int v34;
    S2 *v35;
    int v36;
    S10 *v37;
    unsigned char v38;
    int v40;
    S7 *v41;
    int v42;
    int v45;

    v17 = g_00541d9c;
    v1 = this->f300;
    v2 = this;
    v3 = 0;
    v4 = v1->f16c;
    v5 = v4;
    v45 = v4->f8;
    if (v45 <= 0) {
        v45 = v45;
        v17 = v17;
        goto L0046ad0a;
    }
    v19 = 0;
    v18 = this;
    do {
        v11 = v5->f4;
        v12 = (S6 *)((int *)v11)[v19];
        if (v12->f8 != 0) {
            v18 = v18;
            goto L0046acf5;
        }
        if ((int)((class CDataObject *)v12->f4)->GetByteProperty(0x2e, 0) != 0) {
            goto L0046acf5;
        }
        if ((int)((class CDataObject *)v12->f4)->GetByteProperty(0x1f, 0) == 3) {
            goto L0046acf5;
        }
        v13 = v12->f10;
        if (v13 == 1) {
            goto L0046ac80;
        }
        if (v13 != 2) {
            v17 = v17;
            goto L0046acf5;
        }
L0046ac80:
        v14 = v12->f14;
        if (v14 == 0x34) {
            goto L0046ac8d;
        }
        if (v14 != 0x33) {
            goto L0046acf5;
        }
L0046ac8d:
        if (!v12->f18) {
            v18 = v18;
            goto L0046acf5;
        }
        if ((int)((class CDataObject *)v12->f4)->GetByteProperty(0x40, 0) != 0) {
            v18 = v18;
            goto L0046acf5;
        }
        ((int (__stdcall *)(int, char))v17)(0x53, (char)((int)((class CDataObject *)v12->f4)->GetByteProperty(0x53, 0) & 0xff) + 1);
        v15 = v18->fa4;
        ((int (*)(int, int, int))v15->fd4)((int)v18 + 0xa4, (int)&g_0057ac50, (int)((class CDataObject *)v12->f4)->GetStrProperty(4, 0));
        v17 = g_00541d9c;
        ((class CDataObject *)v12->f4)->SetProperty(0x40, (unsigned char)1);
        v18 = v2;
L0046acf5:
        v19 = v3 + 1;
        v3 = v19;
    } while (v19 < v45);
L0046ad0a:
    if (v45 <= 0) {
        return v45;
    }
    v3 = 1;
    v23 = 1;
    v24 = v17;
L0046ad1b:
    v26 = v5->f4;
    v27 = (S8 *)((int *)v26)[v23 - 1];
    if (v27->f14 != 0x5f) {
        goto L0046ae56;
    }
    v28 = 0;
    v29 = 0;
    if (v23 >= v45) {
        goto L0046ad78;
    }
    v31 = (S1 *)(v26 + v23 * 4);
    for (;;) {
        v32 = v31->f0;
        if (v32->f10 != 0) {
            goto L0046ad55;
        }
        if (v27->f4 == v32->fc) {
            v33 = v32->f14;
            if (v33 == 0x34) {
                goto L0046ad70;
            }
            if (v33 != 0x33) {
                goto L0046ad78;
            }
L0046ad70:
            v28 = 1;
L0046ad78:
            if (!v28) {
                v24 = v24;
                goto L0046ae56;
            }
            if (v3 >= v45) {
                goto L0046add3;
            }
            v35 = (S2 *)(v26 + v3 * 4);
            v36 = v3;
            for (;;) {
                v37 = v35->f0;
                v38 = v37->f10;
                if (v38 == 7) {
                    goto L0046ada8;
                }
                if (v38 == 5) {
                    goto L0046ada8;
                }
                if (v38 != 6) {
                    goto L0046adb0;
                }
L0046ada8:
                if (v27->fc == v37->fc) {
                    v40 = v37->f14;
                    if (v40 == 0x34) {
                        goto L0046adcb;
                    }
                    if (v40 != 0x33) {
                        goto L0046add3;
                    }
L0046adcb:
                    v29 = 1;
L0046add3:
                    if (v29 != 0) {
                        goto L0046ae56;
                    }
                    if ((int)((class CDataObject *)v27->f4)->GetByteProperty(0x2e, 0) != 0) {
                        goto L0046ae56;
                    }
                    if ((int)((class CDataObject *)v27->f4)->GetByteProperty(0x1f, 0) == 3) {
                        goto L0046ae56;
                    }
                    if ((int)((class CDataObject *)v27->f4)->GetByteProperty(0x40, 0) != 0) {
                        goto L0046ae56;
                    }
                    ((int (__stdcall *)(int, char))v24)(0x53, (char)((int)((class CDataObject *)v27->f4)->GetByteProperty(0x53, 0) & 0xff) + 1);
                    v41 = v2->fa4;
                    ((int (*)(int, int, int))v41->fd4)((int)v2 + 0xa4, (int)&g_0057ac50, (int)((class CDataObject *)v27->f4)->GetStrProperty(4, 0));
                    v42 = g_00541d9c;
                    ((class CDataObject *)v27->f4)->SetProperty(0x40, (unsigned char)1);
                    v24 = v42;
L0046ae56:
                    v23 = v3 + 1;
                    v3 = v23;
                    if ((v23 - 1) < v45) {
                        v45 = v45;
                        goto L0046ad1b;
                    }
                    v45 = v45;
                    return v45;
                }
L0046adb0:
                v36 = v36 + 1;
                if (v36 >= v45) {
                    break;
                }
                v35 = (S2 *)((int)v35 + 4);
            }
            goto L0046add3;
        }
L0046ad55:
        v34 = v23 + 1;
        if (v34 >= v45) {
            break;
        }
        v23 = v34;
        v31 = (S1 *)((int)v31 + 4);
    }
    goto L0046ad78;
}
