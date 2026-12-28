// 0x004fc420 OPEN flags=/O2 size=276
// OPEN: DIFFERENT size differs: the object's function "?fn_004fc420@@YAHXZ" is 208 bytes, declared 276; DISTANCE order=34 size=68 slots=0 regs_local=7 regs_eval=0 bytes=162
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int f0; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_005b9a40;
int fn_00401250(S3 *, int);
int fn_005275cc(void);
int fn_005275d2(void);
int fn_005275de(void);
S1 *__stdcall fn_005277c4(int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

int fn_004fc420(void)
{
    int v4;
    short v0;
    S1 *v2;
    unsigned char v3;
    S3 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00401250(&loc32, 7) || (loc32.f8 <= 0)) {
        goto L004fc4e5;
    }
    v0 = 0;
L004fc468:
    v4 = (int)((class CGraphicalObject *)((int *)loc32.f4)[v0])->GetProperties();
    if ((char)!_mbscmp((v2 = fn_005277c4((int)&g_005b9a40))->f0, (int)((class CDataObject *)v4)->GetStrProperty(4, 0))) {
        if (!(char)((unsigned char)(int)((class CDataObject *)v4)->GetByteProperty(1, 0) < 80)) {
            goto L004fc4c8;
        }
        v3 = 1;
    } else {
L004fc4c8:
        v3 = 0;
    }
    fn_005275de();
    if (v3 != 0) {
        fn_005275cc();
        return 1;
    }
    if ((v0 + 1) < loc32.f8) {
        v0 += 1;
        goto L004fc468;
    }
L004fc4e5:
    fn_005275cc();
    return 0;
}
