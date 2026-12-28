// 0x00402610 OPEN flags=/O2 /GX size=260
// OPEN: DIFFERENT size differs: the object's function "?fn_00402610@@YAXXZ" is 192 bytes, declared 260; DISTANCE order=65 size=68 slots=0 regs_local=3 regs_eval=1 bytes=159
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541cf4;
extern int g_00541d98;
extern int g_00541ea0;
extern int g_005d2fa0;
int fn_005275f0(void);
int __stdcall fn_005275f6(int, int);
int fn_005275fc(void);

void fn_00402610(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v6;
    S1 loc32;

    fn_005275fc();
    loc32.f0 = (int)&g_00541ea0;
    loc32.f1c = 0;
    fn_005275f6(5, 5);
    loc32.f8 = 0;
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(v1, v0, 0xa0, &loc32, 1);
    v1 = 0;
    v2 = 0;
    if (loc32.f8 > 0) {
        v3 = 0;
        do {
            v4 = (int)((class CGraphicalObject *)((int *)loc32.f4)[v3])->GetProperties();
            if (!v4) {
                goto L004026d0;
            }
            if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) == 0) {
                if ((unsigned char)(int)((class CDataObject *)v4)->GetByteProperty(1, 0) <= 0) {
                    goto L004026be;
                }
                v1 = 1;
            }
L004026be:
            if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) == 2) {
                v2 = 1;
            }
L004026d0:
            v3 = v3 + 1;
        } while (v3 < loc32.f8);
    }
    if (v1) {
        if (v2 != 0) {
            goto L004026ec;
        }
        v6 = 1;
        goto L004026ee;
    }
L004026ec:
    v6 = 0;
L004026ee:
    fn_005275f0();
}
