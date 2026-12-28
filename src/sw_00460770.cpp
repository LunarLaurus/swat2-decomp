// 0x00460770 OPEN flags=/O2 /GX size=732
// OPEN: DIFFERENT size differs: the object's function "?fn_00460770@S1@@QAEXXZ" is 816 bytes, declared 732 (if the 84 extra bytes are the file's own static init and exit code, declare behind=84 on the header line); DISTANCE order=155 size=84 slots=1 regs_local=5 regs_eval=8 bytes=523
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[25]; S4 *f64; int unk68[162]; int f2f0; int unk2f4; int unk2f8; int unk2fc; S5 *f300; void fn_00460770(void); };
struct S2 { S2 *f0; int unk4; int f8; };
struct S3 { int unk0[114]; int f1c8; int unk1cc[50]; int f294; int unk298; int f29c; int f2a0; int f2a4; int f2a8; int f2ac; int f2b0; int f2b4; int f2b8; int f2bc; int f2c0; int f2c4; int f2c8; };
struct S4 { char unk0; unsigned char f1; short unk2; int unk4; int unk8; int unkc; char unk10; unsigned char f11; unsigned char f12; unsigned char f13; unsigned char f14; };
struct S5 { int unk0[50]; int fc8; int unkcc; int unkd0; int fd4; int fd8; int unkdc[106]; int f284; int unk288[39]; S6 *f324; };
struct S6 { int unk0; S2 *f4; int unk8; int fc; };
extern unsigned char g_00460a4c[];
extern S3 *g_005d2fa0;

void S1::fn_00460770(void)
{
    S2 *v0;
    S2 *v1;
    int v2;

    if (!this->f300->f324) {
        goto L00460a03;
    }
    if (!this->f300->f324->fc) {
        goto L00460a03;
    }
    if (g_005d2fa0->f1c8 != 0) {
        goto L004607cc;
    }
    if (!this->f300->fc8) {
        goto L004607b5;
    }
    this->f64->f14 = 1;
L004607b5:
    if (this->f300->fd4) {
        this->f64->f13 = 1;
    }
L004607cc:
    if (!this->f300->f324->f4) {
        goto L004609f1;
    }
    v0 = this->f300->f324->f4;
L004607ed:
    v1 = v0->f0;
    if (g_005d2fa0->f1c8 != 0) {
        goto L004609d2;
    }
    v2 = (int)((class CDataObject *)v0->f8)->GetByteProperty(0, 0);
    if ((unsigned int)(v2 & 0xff) > 50) {
        goto L004609d2;
    }
    switch (v2 & 0xff) {
    case 0:
    case 2:
    case 3:
    case 4:
    case 7:
    case 0x10:
        goto L00460859;
    case 1:
        goto L00460864;
    case 5:
        goto L0046087f;
    case 6:
    case 9:
    case 0xa:
    case 0xc:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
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
    case 0x22:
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
        goto L004609d2;
    case 8:
        goto L004608f0;
    case 0xb:
        goto L0046089a;
    case 0xd:
        goto L00460900;
    case 0xe:
        goto L00460910;
    case 0xf:
        goto L004608d0;
    case 0x16:
        goto L004608e0;
    case 0x21:
        break;
    case 0x23:
        goto L004608b5;
    case 0x24:
        goto L00460920;
    case 0x32:
        goto L00460930;
    }
    this->f2f0 = 1;
    if (!this->f300->fd8) {
        goto L004609d2;
    }
    this->f64->f12 = 1;
    goto L004609d2;
L00460859:
    this->f64->f1 += 1;
    goto L004609d2;
L00460864:
    this->f64->f1 += 1;
    g_005d2fa0->f29c += 1;
    goto L004609d2;
L0046087f:
    this->f64->f1 += 1;
    g_005d2fa0->f2a4 += 1;
    goto L004609d2;
L0046089a:
    this->f64->f1 += 1;
    g_005d2fa0->f2b4 += 1;
    goto L004609d2;
L004608b5:
    this->f64->f1 += 1;
    g_005d2fa0->f2c4 += 1;
    goto L004609d2;
L004608d0:
    g_005d2fa0->f2b8 += 1;
    goto L004609d2;
L004608e0:
    g_005d2fa0->f2bc += 1;
    goto L004609d2;
L004608f0:
    g_005d2fa0->f2c0 += 1;
    goto L004609d2;
L00460900:
    g_005d2fa0->f2ac += 1;
    goto L004609d2;
L00460910:
    g_005d2fa0->f2b0 += 1;
    goto L004609d2;
L00460920:
    g_005d2fa0->f2a0 += 1;
    goto L004609d2;
L00460930:
    g_005d2fa0->f29c += 2;
    g_005d2fa0->f2a0 += 3;
    g_005d2fa0->f2a4 += 4;
    g_005d2fa0->f2a8 += 1;
    g_005d2fa0->f2b0 += 3;
    g_005d2fa0->f2b4 += 3;
    g_005d2fa0->f2b8 += 2;
    g_005d2fa0->f2c0 += 1;
    g_005d2fa0->f2c8 += 1;
L004609d2:
    if (!this->f300->f284) {
        goto L004609e9;
    }
    this->f64->f11 = 1;
L004609e9:
    if (v1 != 0) {
        v0 = v1;
        goto L004607ed;
    }
L004609f1:
    g_005d2fa0->f294 = 0;
L00460a03:
    ;
}
