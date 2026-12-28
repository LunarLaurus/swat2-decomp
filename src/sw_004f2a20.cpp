// 0x004f2a20 OPEN flags=/O2 size=218
// OPEN: DIFFERENT size differs: the object's function "?fn_004f2a20@S3@@QAEXXZ" is 192 bytes, declared 218; DISTANCE order=39 size=26 slots=0 regs_local=4 regs_eval=1 bytes=157
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { S3 *f0; int unk4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int unk8; int fc; void fn_004f2a20(void); };
struct S4 { int fn_00523f70(int, int, int, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
int fn_00401250(S5 *, int);
int fn_00401fb0(int, S4 *);
int fn_005275cc(void);
int fn_005275d2(void);

void S3::fn_004f2a20(void)
{
    S3 *v4;
    int v3;
    int v0;
    S4 *v2;
    S1 *v5;
    int v8;
    S2 loc40;
    S5 loc32;

    fn_005275d2();
    loc40.f0 = this;
    loc32.f1c = 0;
    if (fn_00401250(&loc32, 7) && (loc32.f8 > 0)) {
        v0 = (int)0;
        while (1) {
            v3 = (int)((class CGraphicalObject *)(v2 = (S4 *)((int *)loc32.f4)[v0]))->GetProperties();
            if ((int)((class CDataObject *)v3)->GetByteProperty(0x1b, 0) != 1) {
                break;
            }
            if (++v0 >= loc32.f8) {
                goto L004f2ad6;
            }
        }
        v4 = loc40.f0;
        if (fn_00401fb0(v4->fc, v2)) {
            v2->fn_00523f70((v5 = ((S1 * (__stdcall *)(S2 *, int, int, int))g_00541d18)(&loc40, 0, 0xd1, 0))->f0, v5->f4, 0, 0, v8);
            v4->f4 = 1;
        }
    }
L004f2ad6:
    fn_005275cc();
}
