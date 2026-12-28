// 0x004a22b0 OPEN flags=/O2 size=468
// OPEN: DIFFERENT size differs: the object's function "?fn_004a22b0@S1@@QAEHH@Z" is 432 bytes, declared 468; DISTANCE order=95 size=36 slots=0 regs_local=7 regs_eval=0 bytes=276
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned char); unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); void SetProperty(int, unsigned char); };
struct S1 { int fn_004a22b0(int); int fn_004a6e70(int, int, S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int f0; int f4; int unk8; int unkc; int fn_005275de(void); int fn_00527776(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[342]; int f558; int f55c; };
extern int g_00541d9c;
extern int g_0057770c;
extern S3 *g_005d2fa0;
int __stdcall fn_005278ba(S2 *);
int __stdcall fn_005278ea(int);

int S1::fn_004a22b0(int p1)
{
    int v3;
    int v5;
    int v6;
    S2 loc16;

    (&loc16)->fn_00527776();
    switch ((int)((class CDataObject *)p1)->GetByteProperty(0x54, 0) & 0xff) {
    case 1:
        break;
    case 2:
        goto L004a23c1;
    case 3:
        goto L004a232e;
    case 4:
        goto L004a2360;
    case 5:
        goto L004a238f;
    default:
        goto L004a244b;
    }
    this->fn_004a6e70((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 1, &loc16);
    ((class CDataObject *)p1)->SetProperty(0x4a, (unsigned char)1);
    goto L004a23f2;
L004a232e:
    this->fn_004a6e70((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 3, &loc16);
    v3 = g_00541d9c;
    ((class CDataObject *)p1)->SetProperty(0xb, (unsigned char)0x64);
    v5 = 0x4b;
    v6 = 1;
    goto L004a23ee;
L004a2360:
    this->fn_004a6e70((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 4, &loc16);
    v3 = g_00541d9c;
    ((class CDataObject *)p1)->SetProperty(0x47, (unsigned char)0x64);
    v5 = 0x4c;
    v6 = 1;
    goto L004a23ee;
L004a238f:
    this->fn_004a6e70((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 5, &loc16);
    v3 = g_00541d9c;
    ((class CDataObject *)p1)->SetProperty(0xc, (unsigned char)0x96);
    v5 = 0x4e;
    v6 = 1;
    goto L004a23ee;
L004a23c1:
    this->fn_004a6e70((int)((class CDataObject *)p1)->GetStrProperty(4, 0), 2, &loc16);
    v3 = g_00541d9c;
    ((class CDataObject *)p1)->SetProperty(0xd, (unsigned char)0x64);
    v5 = 0x4d;
    v6 = 1;
L004a23ee:
    ((int (__stdcall *)(int, int))v3)(v5, v6);
L004a23f2:
    ((class CDataObject *)p1)->AssignProperty(0x54, (unsigned char)0);
    // STAND-IN: unknown type, value reached by a byte offset from a pointer, the structure is unknown
    if (*(int *)((char *)loc16.f0 - 8)) {
        g_005d2fa0->f55c += 1;
        g_005d2fa0->f558 -= 1;
        fn_005278ba(&loc16);
        fn_005278ea((int)&g_0057770c);
    }
L004a244b:
    return (&loc16)->fn_005275de();
}
