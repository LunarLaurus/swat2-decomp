// 0x00402610 OPEN flags=/O2 size=260
// OPEN: DIFFERENT size differs: the object's function "?fn_00402610@@YAXXZ" is 192 bytes, declared 260; DISTANCE order=43 size=68 slots=0 regs_local=4 regs_eval=0 bytes=162
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541cf4;
extern int g_00541d98;
extern int g_00541ea0;
extern int g_005d2fa0;
int fn_005275f0(void);
char __stdcall fn_005275f6(int, int);
int fn_005275fc(void);

void fn_00402610(void)
{
    int v0;
    int v1;
    int v6;
    int v3;
    int v4;
    int v2;
    S1 loc32;

    loc32.f0 = (int)&g_00541ea0;
    fn_005275fc();
    loc32.f1c = 0;
    fn_005275f6(5, 5);
    loc32.f8 = 0;
    ((int (__stdcall *)(int, int, int, S1 *, int))g_00541cf4)(v1, v0, 0xa0, &loc32, 1);
    v1 = 0;
    v2 = 0;
    if (loc32.f8 <= 0) {
        goto L004026d9;
    }
    v3 = 0;
L0040268e:
    if (!(v4 = (int)((class CGraphicalObject *)((int *)loc32.f4)[v3])->GetProperties())) {
        goto L004026d0;
    }
    if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) != 0) {
        goto L004026be;
    }
    if ((unsigned char)(int)((class CDataObject *)v4)->GetByteProperty(1, 0) > 0) {
        v1 = 1;
    }
L004026be:
    if (((class CDataObject *)v4)->GetByteProperty(0, 0) != 2) {
        v3 += 1;
        if (loc32.f8 > v3) {
            goto L0040268e;
        }
        goto L004026d9;
    }
    v2 = 1;
L004026d0:
    v3++;
    if (v3 < loc32.f8) {
        goto L0040268e;
    }
L004026d9:
    if (!v1 || (v2 != 0)) {
        goto L004026ec;
    }
    v6 = 1;
    goto L004026ee;
L004026ec:
    v6 = 0;
L004026ee:
    fn_005275f0();
}
