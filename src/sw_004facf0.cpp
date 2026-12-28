// 0x004facf0 OPEN flags=/O2 size=209
// OPEN: DIFFERENT size differs: the object's function "?fn_004facf0@@YAHXZ" is 160 bytes, declared 209; DISTANCE order=41 size=49 slots=0 regs_local=4 regs_eval=0 bytes=132
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d94;
extern int g_00541d98;
int fn_00401250(S1 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004facf0(void)
{
    int v1;
    int v0;
    int v2;
    S1 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (fn_00401250(&loc32, 7)) {
        v0 = loc32.f8;
        if (v0 <= 0) {
            goto L004fad72;
        }
        v2 = 0;
        do {
            if (((int)((class CDataObject *)(v1 = (int)((class CGraphicalObject *)((int *)loc32.f4)[v2])->GetProperties()))->GetByteProperty(0x1b, 0) != 0) || ((int)((class CDataObject *)v1)->GetByteProperty(0x2d, 0) != 0)) {
                fn_005275cc();
                return 1;
            }
            v2 += 1;
        } while (v2 < v0);
    }
L004fad72:
    fn_005275cc();
    return 0;
}
