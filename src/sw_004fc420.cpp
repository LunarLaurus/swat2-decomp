// 0x004fc420 OPEN flags=/O2 /GX size=276
// OPEN: DIFFERENT size differs: the object's function "?fn_004fc420@@YAHXZ" is 192 bytes, declared 276; DISTANCE order=46 size=84 slots=0 regs_local=4 regs_eval=0 bytes=144
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); char * GetStrProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int f0; };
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
    int v0;
    int v1;
    S1 *v2;
    unsigned char v3;
    S3 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (fn_00401250(&loc32, 7)) {
        if (loc32.f8 <= 0) {
            goto L004fc4e5;
        }
        v0 = 0;
        do {
            v1 = (int)((class CGraphicalObject *)((int *)loc32.f4)[v0])->GetProperties();
            v2 = fn_005277c4((int)&g_005b9a40);
            if ((char)!_mbscmp(v2->f0, (int)((class CDataObject *)v1)->GetStrProperty(4, 0))) {
                if (!(char)((unsigned char)(int)((class CDataObject *)v1)->GetByteProperty(1, 0) < 80)) {
                    goto L004fc4c8;
                }
                v3 = 1;
                goto L004fc4ca;
            }
L004fc4c8:
            v3 = 0;
L004fc4ca:
            fn_005275de();
            if (v3 != 0) {
                fn_005275cc();
                return 1;
            }
            v0 = v0 + 1;
        } while (v0 < loc32.f8);
    }
L004fc4e5:
    fn_005275cc();
    return 0;
}
