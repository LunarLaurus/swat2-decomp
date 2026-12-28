// 0x004fd7f0 OPEN flags=/O2 /GX size=209
// OPEN: DIFFERENT size differs: the object's function "?fn_004fd7f0@@YAHXZ" is 144 bytes, declared 209; DISTANCE order=47 size=65 slots=0 regs_local=6 regs_eval=0 bytes=114
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d94;
extern int g_00541d98;
int fn_00401250(S1 *, int);
int fn_00401de0(int, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004fd7f0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (fn_00401250(&loc32, 7)) {
        if (loc32.f8 <= 0) {
            goto L004fd872;
        }
        v0 = 0;
        do {
            v1 = loc32.f4;
            v2 = ((int *)v1)[v0];
            if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v2)->GetProperties())->GetByteProperty(0x1b, 0) == 0) {
                if (fn_00401de0(v3, v2) != 0) {
                    fn_005275cc();
                    return 1;
                }
            }
            v0 = v0 + 1;
        } while (v0 < loc32.f8);
    }
L004fd872:
    fn_005275cc();
    return 0;
}
