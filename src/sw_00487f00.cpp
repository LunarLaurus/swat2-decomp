// 0x00487f00 OPEN flags=/O2 /GX size=668
// OPEN: DIFFERENT size differs: the object's function "?fn_00487f00@@YAHXZ" is 560 bytes, declared 668; DISTANCE order=159 size=108 slots=1 regs_local=4 regs_eval=0 bytes=469
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); unsigned char GetByteProperty(int, int); };
struct S1 { int unk0; int f4; int f8; };
struct S2 { int unk0; int f4; int f8; int unkc; int f10; };
struct S3 { int unk0[114]; int f1c8; };
extern int g_00541a94;
extern int g_00541d98;
extern S3 *g_005d2fa0;
int fn_005275de(void);
int fn_00527776(void);

int fn_00487f00(void)
{
    S1 *v0;
    int v2;
    int v3;
    int v4;
    int v5;
    unsigned char v6;
    unsigned char v7;
    unsigned char v8;
    unsigned char v9;
    unsigned char v10;
    unsigned char v11;
    unsigned char v12;
    unsigned char v13;
    unsigned char v14;
    unsigned char v15;
    unsigned char v16;
    unsigned char v17;
    unsigned char v18;
    int v19;
    int v20;
    S2 loc20;

    fn_00527776();
    loc20.f10 = 0;
    if (g_005d2fa0->f1c8) {
        v0 = (S1 *)((int)g_005d2fa0 + 0x2cc);
    } else {
        v0 = (S1 *)((int)g_005d2fa0 + 0x30c);
    }
    loc20.f4 = v0->f8;
    v2 = 0;
    if (loc20.f4 > 0) {
        do {
            v3 = v0->f4;
            v4 = ((int *)v3)[v2];
            v5 = (int)((class CDataObject *)v4)->GetByteProperty(0x1e, 0);
            if (!(v5 & 0xff)) {
                goto L0048812e;
            }
            if ((unsigned int)((v5 & 0xff) - 1) > 12) {
                break;
            }
            switch (v5 & 0xff) {
            case 1:
                break;
            case 2:
                goto L00487fbd;
            case 3:
                goto L00487fdf;
            case 4:
                goto L00488001;
            case 5:
                goto L00488067;
            case 6:
            case 0xb:
                goto L004880c7;
            case 7:
                goto L00488089;
            case 8:
                goto L00488023;
            case 9:
                goto L00488045;
            case 0xa:
                goto L004880a8;
            case 0xc:
                goto L004880e6;
            case 0xd:
                goto L00488105;
            }
            v18 = (int)((class CDataObject *)v4)->GetByteProperty(8, 0);
            v7 = v18 + 0xa;
            if ((unsigned char)(v18 + 0xa) > 100) {
                v7 = 0x64;
            }
            v19 = 8;
            v20 = v7;
            goto L00488122;
L00487fbd:
            v17 = (int)((class CDataObject *)v4)->GetByteProperty(9, 0);
            v7 = v17 + 0xa;
            if ((unsigned char)(v17 + 0xa) > 100) {
                v7 = 0x64;
            }
            v19 = 9;
            v20 = v7;
            goto L00488122;
L00487fdf:
            v16 = (int)((class CDataObject *)v4)->GetByteProperty(0xa, 0);
            v7 = v16 + 0xa;
            if ((unsigned char)(v16 + 0xa) > 100) {
                v7 = 0x64;
            }
            v19 = 0xa;
            v20 = v7;
            goto L00488122;
L00488001:
            v15 = (int)((class CDataObject *)v4)->GetByteProperty(0xb, 0);
            v7 = v15 + 0xa;
            if ((unsigned char)(v15 + 0xa) > 100) {
                v7 = 0x64;
            }
            v19 = 0xb;
            v20 = v7;
            goto L00488122;
L00488023:
            v11 = (int)((class CDataObject *)v4)->GetByteProperty(0xc, 0);
            v7 = v11 + 0xa;
            if ((unsigned char)(v11 + 0xa) <= 100) {
                goto L00488039;
            }
            v7 = 0x64;
L00488039:
            v19 = 0xc;
            v20 = v7;
            goto L00488122;
L00488045:
            v10 = (int)((class CDataObject *)v4)->GetByteProperty(0xd, 0);
            v7 = v10 + 0xa;
            if ((unsigned char)(v10 + 0xa) > 100) {
                v7 = 0x64;
            }
            v19 = 0xd;
            v20 = v7;
            goto L00488122;
L00488067:
            v14 = (int)((class CDataObject *)v4)->GetByteProperty(0x47, 0);
            v7 = v14 + 0xa;
            if ((unsigned char)(v14 + 0xa) > 100) {
                v7 = 0x64;
            }
            v19 = 0x47;
            v20 = v7;
            goto L00488122;
L00488089:
            v12 = (int)((class CDataObject *)v4)->GetByteProperty(0x48, 0);
            v7 = v12 + 0xa;
            if ((unsigned char)(v12 + 0xa) > 100) {
                v7 = 0x64;
            }
            v19 = 0x48;
            v20 = v7;
            goto L00488122;
L004880a8:
            v9 = (int)((class CDataObject *)v4)->GetByteProperty(0x48, 0);
            v7 = v9 + 0xa;
            if ((unsigned char)(v9 + 0xa) <= 100) {
                goto L004880be;
            }
            v7 = 0x64;
L004880be:
            v19 = 0x48;
            v20 = v7;
            goto L00488122;
L004880c7:
            v13 = (int)((class CDataObject *)v4)->GetByteProperty(0x49, 0);
            v7 = v13 + 0xa;
            if ((unsigned char)(v13 + 0xa) > 100) {
                v7 = 0x64;
            }
            v19 = 0x49;
            v20 = v7;
            goto L00488122;
L004880e6:
            v8 = (int)((class CDataObject *)v4)->GetByteProperty(0x47, 0);
            v7 = v8 + 0xa;
            if ((unsigned char)(v8 + 0xa) > 100) {
                v7 = 0x64;
            }
            v19 = 0x47;
            v20 = v7;
            goto L00488122;
L00488105:
            v6 = (int)((class CDataObject *)v4)->GetByteProperty(0x4a, 0);
            v7 = v6 + 0xa;
            if ((unsigned char)(v6 + 0xa) > 100) {
                v7 = 0x64;
            }
            v19 = 0x4a;
            v20 = v7;
L00488122:
            ((class CDataObject *)v4)->AssignProperty(v19, (unsigned char)v20);
            ((class CDataObject *)v4)->AssignProperty(0x1e, (unsigned char)0);
L0048812e:
            v2 += 1;
        } while ((v2 + 1) < loc20.f4);
    }
    return fn_005275de();
}
