// 0x004a1e80 OPEN flags=/O2 size=1068
// OPEN: DIFFERENT size differs: the object's function "?fn_004a1e80@S1@@QAEHH@Z" is 1040 bytes, declared 1068; DISTANCE order=226 size=28 slots=0 regs_local=32 regs_eval=46 bytes=817
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); };
struct S1 { int fn_004a1e80(int); int fn_004a6b50(int, int, S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[342]; int f558; int f55c; };
extern int g_00541a94;
extern int g_00541d98;
extern int g_0057770c;
extern S3 *g_005d2fa0;
int __stdcall fn_005278ba(S2 *);
int __stdcall fn_005278ea(int);

int S1::fn_004a1e80(int p1)
{
    unsigned char v0;
    unsigned char v2;
    int v3;
    unsigned char v4;
    unsigned char v6;
    unsigned char v8;
    unsigned char v10;
    unsigned char v12;
    unsigned char v14;
    unsigned char v17;
    unsigned char v19;
    unsigned char v21;
    unsigned char v23;
    unsigned char v25;
    int v28;
    S2 loc16;

    (&loc16)->fn_00527776();
    switch ((int)((class CDataObject *)p1)->GetByteProperty(0x1e, 0) & 0xff) {
    case 1:
        break;
    case 2:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 2, &loc16);
        v23 = (int)((class CDataObject *)p1)->GetByteProperty(9, 0);
        v3 = p1;
        p1 = (char)(v23 + 0xa);
        if ((unsigned char)(v23 + 0xa) > 100) {
            p1 = 0x64;
        }
        v28 = 9;
        goto L004a21f3;
    case 3:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 3, &loc16);
        v21 = (int)((class CDataObject *)p1)->GetByteProperty(0xa, 0);
        v3 = p1;
        p1 = (char)(v21 + 0xa);
        if ((unsigned char)(v21 + 0xa) > 100) {
            p1 = 0x64;
        }
        v28 = 0xa;
        goto L004a21f3;
    case 4:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 4, &loc16);
        v19 = (int)((class CDataObject *)p1)->GetByteProperty(0xb, 0);
        v3 = p1;
        p1 = (char)(v19 + 0xa);
        if ((unsigned char)(v19 + 0xa) > 100) {
            p1 = 0x64;
        }
        v28 = 0xb;
        goto L004a21f3;
    case 5:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 5, &loc16);
        v17 = (int)((class CDataObject *)p1)->GetByteProperty(0x47, 0);
        v3 = p1;
        p1 = (char)(v17 + 0xa);
        if ((unsigned char)(v17 + 0xa) > 100) {
            p1 = 0x64;
        }
        v28 = 0x47;
        goto L004a21f3;
    case 6:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 6, &loc16);
        v14 = (int)((class CDataObject *)p1)->GetByteProperty(0x49, 0);
        v3 = p1;
        p1 = (char)(v14 + 0xa);
        if ((unsigned char)(v14 + 0xa) <= 100) {
            goto L004a2176;
        }
        p1 = 0x64;
        v28 = 0x49;
        goto L004a21f3;
    case 7:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 7, &loc16);
        v12 = (int)((class CDataObject *)p1)->GetByteProperty(0x48, 0);
        v3 = p1;
        p1 = (char)(v12 + 0xa);
        if ((unsigned char)(v12 + 0xa) > 100) {
            p1 = 0x64;
        }
        v28 = 0x48;
        goto L004a21f3;
    case 8:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 8, &loc16);
        v10 = (int)((class CDataObject *)p1)->GetByteProperty(0xc, 0);
        v3 = p1;
        p1 = (char)(v10 + 0xa);
        if ((unsigned char)(v10 + 0xa) > 100) {
            p1 = 0x64;
        }
        v28 = 0xc;
        goto L004a21f3;
    case 9:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 9, &loc16);
        v8 = (int)((class CDataObject *)p1)->GetByteProperty(0xd, 0);
        v3 = p1;
        p1 = (char)(v8 + 0xa);
        if ((unsigned char)(v8 + 0xa) > 100) {
            p1 = 0x64;
        }
        v28 = 0xd;
        goto L004a21f3;
    case 0xa:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 0xa, &loc16);
        v6 = (int)((class CDataObject *)p1)->GetByteProperty(0x48, 0);
        v3 = p1;
        p1 = (char)(v6 + 0xa);
        if ((unsigned char)(v6 + 0xa) > 100) {
            p1 = 0x64;
        }
        v28 = 0x48;
        goto L004a21f3;
    case 0xb:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 0xb, &loc16);
        v4 = (int)((class CDataObject *)p1)->GetByteProperty(0x49, 0);
        v3 = p1;
        p1 = (char)(v4 + 0xa);
        if ((unsigned char)(v4 + 0xa) <= 100) {
            goto L004a2176;
        }
        p1 = 0x64;
L004a2176:
        v28 = 0x49;
        goto L004a21f3;
    case 0xc:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 0xc, &loc16);
        v2 = (int)((class CDataObject *)p1)->GetByteProperty(0x47, 0);
        v3 = p1;
        p1 = (char)(v2 + 0xa);
        if ((unsigned char)(v2 + 0xa) > 100) {
            p1 = 0x64;
        }
        v28 = 0x47;
        goto L004a21f3;
    case 0xd:
        this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 0xd, &loc16);
        v0 = (int)((class CDataObject *)p1)->GetByteProperty(0x4a, 0);
        v3 = p1;
        p1 = (char)(v0 + 0xa);
        if ((unsigned char)(v0 + 0xa) > 100) {
            p1 = 0x64;
        }
        v28 = 0x4a;
L004a21f3:
        ((class CDataObject *)v3)->AssignProperty(v28, (unsigned char)p1);
        ((class CDataObject *)v3)->AssignProperty(0x1e, (unsigned char)0);
        // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
        if (*(int *)((char *)loc16.f0 - 8)) {
            g_005d2fa0->f55c += 1;
            g_005d2fa0->f558 -= 1;
            fn_005278ba(&loc16);
            fn_005278ea((int)&g_0057770c);
        }
        return (&loc16)->fn_005275de();
    default:
        return (&loc16)->fn_005275de();
    }
    this->fn_004a6b50((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 1, &loc16);
    v25 = (int)((class CDataObject *)p1)->GetByteProperty(8, 0);
    v3 = p1;
    p1 = (char)(v25 + 0xa);
    if ((unsigned char)(v25 + 0xa) > 100) {
        p1 = 0x64;
    }
    v28 = 8;
    goto L004a21f3;
}
