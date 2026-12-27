// 0x0046a980 OPEN flags=/O2 size=323
// OPEN: DIFFERENT size differs: the object's function "?fn_0046a980@S1@@QAEDXZ" is 336 bytes, declared 323 (if the 13 extra bytes are the file's own static init and exit code, declare behind=13 on the header line); DISTANCE order=40 size=13 slots=1 regs_local=0 regs_eval=3 bytes=273
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int unk0[25]; S2 *f64; int unk68[15]; S5 *fa4; S2 *fn_0046a910(int); char fn_0046a980(void); };
struct S2 { int unk0; int unk4; int unk8; unsigned char fc; unsigned char fd; unsigned char fe; char unkf; unsigned char f10; char unk11; short unk12; int unk14; int unk18; unsigned char f1c; unsigned char f1d; unsigned char f1e; unsigned char f1f; unsigned char f20; unsigned char f21; short unk22; char unk24; unsigned char f25; };
struct S3 { int unk0[104]; S4 *f1a0; };
struct S4 { S4 *f0; int unk4; int f8; };
struct S5 { int unk0[53]; int fd4; };
extern int g_00541d98;
extern int g_0057ac28;
extern S3 *g_005d2fa0;

char S1::fn_0046a980(void)
{
    S1 *v0;
    S2 *v1;
    int v2;
    S3 *v8;
    S4 *v10;
    S4 *v12;
    int v13;
    unsigned char v16;
    S5 *v17;
    S1 *v19;

    v0 = this;
    v1 = this->f64;
    if (v1->f10 != v1->f25) {
        v2 = 0;
        goto L0046a9cb;
    }
    if (v1->f1c != 0) {
        v2 = 0;
        goto L0046a9cb;
    }
    if (v1->f1d != 0) {
        v2 = 0;
        goto L0046a9cb;
    }
    if (v1->f1e != 0) {
        v2 = 0;
        goto L0046a9cb;
    }
    if (v1->f1f != 0) {
        v2 = 0;
        goto L0046a9cb;
    }
    if (v1->f20 != 0) {
        v2 = 0;
        goto L0046a9cb;
    }
    if (v1->f21 != 0) {
        v2 = 0;
        goto L0046a9cb;
    }
    v2 = 1;
L0046a9cb:
    if (v1->fe != 0) {
        goto L0046aa1b;
    }
    if (v1->fc != 0) {
        goto L0046aa1b;
    }
    if (!v1->fd) {
        goto L0046aa1b;
    }
    if (v1->f1c != 0) {
        goto L0046aa1b;
    }
    if (v1->f1d != 0) {
        goto L0046aa1b;
    }
    if (v1->f20 != 0) {
        goto L0046aa1b;
    }
    if (v1->f21 != 0) {
        goto L0046aa1b;
    }
    v1 = this->fn_0046a910(0x34);
    if (v1 != 0) {
        goto L0046aa16;
    }
    v1 = this->fn_0046a910(0x33);
    if (!v1) {
        goto L0046aa1b;
    }
L0046aa16:
    v2 = 1;
L0046aa1b:
    if (!v2) {
        v16 = (char)(int)v1;
        return v16;
    }
    v8 = g_005d2fa0;
    v10 = v8->f1a0;
    if (!v10) {
        v16 = (char)(int)v1;
        return v16;
    }
    v19 = this;
    do {
        v12 = v10->f0;
        v13 = v10->f8;
        v16 = (int)((class CDataObject *)v13)->GetByteProperty(0, 0);
        if (v16 != 0) {
            goto L0046aab7;
        }
        v16 = (int)((class CDataObject *)v13)->GetByteProperty(0x2e, 0);
        if (v16 != 0) {
            goto L0046aab7;
        }
        v16 = (int)((class CDataObject *)v13)->GetByteProperty(0x1f, 0);
        if (v16 == 3) {
            goto L0046aab7;
        }
        ((class CDataObject *)v13)->SetProperty(0x4f, (unsigned char)((char)((int)((class CDataObject *)v13)->GetByteProperty(0x4f, 0) & 0xff) + 1));
        v17 = v19->fa4;
        v16 = (char)((int (*)(int, int, int))v17->fd4)((int)v19 + 0xa4, (int)&g_0057ac28, (int)((class CDataObject *)v13)->GetStrProperty(4, 0));
        v19 = v0;
L0046aab7:
        v10 = v12;
    } while (v10 != 0);
    return v16;
}
