// 0x0046aad0 OPEN flags=/O2 size=299
// OPEN: DIFFERENT size differs: the object's function "?fn_0046aad0@S1@@QAEPAU1@XZ" is 304 bytes, declared 299 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=16 size=5 slots=0 regs_local=10 regs_eval=0 bytes=143
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int unk0[25]; S2 *f64; int unk68[15]; S4 *fa4; int fn_0046a910(int); S1 *fn_0046aad0(void); };
struct S2 { int unk0; int unk4; char unk8; unsigned char f9; short unka; int unkc; unsigned char f10; char unk11; short unk12; short unk14; char unk16; unsigned char f17; int unk18; short unk1c; unsigned char f1e; char unk1f; unsigned char f20; unsigned char f21; short unk22; char unk24; unsigned char f25; };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int unk0[53]; int fd4; };
struct S5 { int unk0[104]; S3 *f1a0; };
extern int g_00541d98;
extern int g_00541d9c;
extern int g_0057ac3c;
extern S5 *g_005d2fa0;

S1 *S1::fn_0046aad0(void)
{
    S1 *v0;
    S2 *v1;
    int v2;
    S3 *v3;
    S3 *v4;
    int v5;
    S3 *v6;
    S4 *v7;
    int v8;
    int v9;
    S3 *v10;

L0046aad0:
    v0 = this;
    v1 = this->f64;
    if (v1->f10 == v1->f25) {
        goto L0046aaf3;
    }
L0046aaea:
    if (v1->f1e != v1->f25) {
        goto L0046abf3;
    }
L0046aaf3:
    if (v1->f20 != 0) {
        goto L0046abf3;
    }
L0046aafe:
    if (v1->f21 != 0) {
        goto L0046abf3;
    }
L0046ab09:
    if (v1->f9 != 0) {
        goto L0046abf3;
    }
L0046ab14:
    if (v1->f17 != 0) {
        goto L0046abf3;
    }
L0046ab1f:
    if (this->fn_0046a910(0x34) != 0) {
        goto L0046ab3d;
    }
L0046ab2c:
    if (!this->fn_0046a910(0x33)) {
        goto L0046abf3;
    }
L0046ab3d:
    if (!g_005d2fa0->f1a0) {
        goto L0046abf3;
    }
L0046ab50:
    v2 = g_00541d9c;
    v3 = g_005d2fa0->f1a0;
L0046ab5c:
    v4 = v3->f0;
    v5 = v3->f8;
    v6 = v4;
    if ((int)((class CDataObject *)v5)->GetByteProperty(0, 0) != 0) {
        v9 = v2;
        v10 = v4;
        goto L0046abeb;
    }
L0046ab73:
    if ((int)((class CDataObject *)v5)->GetByteProperty(0x2e, 0) != 0) {
        v9 = v2;
        v10 = v4;
        goto L0046abeb;
    }
L0046ab7f:
    if ((int)((class CDataObject *)v5)->GetByteProperty(0x1f, 0) == 3) {
        v9 = v2;
        v10 = v4;
        goto L0046abeb;
    }
L0046ab8b:
    if ((int)((class CDataObject *)v5)->GetByteProperty(0x40, 0) != 0) {
        v9 = v2;
        v10 = v4;
        goto L0046abeb;
    }
L0046ab97:
    ((int (__stdcall *)(int, char))v2)(0x50, (char)((int)((class CDataObject *)v5)->GetByteProperty(0x50, 0) & 0xff) + 1);
    v7 = v0->fa4;
    ((int (*)(int, int, int))v7->fd4)((int)v0 + 0xa4, (int)&g_0057ac3c, (int)((class CDataObject *)v5)->GetStrProperty(4, 0));
    v8 = g_00541d9c;
    ((class CDataObject *)v5)->SetProperty(0x40, (unsigned char)1);
    v9 = v8;
    v10 = v6;
L0046abeb:
    if (v10 != 0) {
        v2 = v9;
        v3 = v10;
        goto L0046ab5c;
    }
L0046abf3:
    return this;
}
