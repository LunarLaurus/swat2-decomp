// 0x004fd6f0 OPEN flags=/O2 size=255
// OPEN: DIFFERENT size differs: the object's function "?fn_004fd6f0@@YAHXZ" is 192 bytes, declared 255; DISTANCE order=27 size=63 slots=0 regs_local=4 regs_eval=0 bytes=154
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00525000(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d94;
extern int g_00541d98;
int fn_00401250(S2 *, int);
int fn_00401de0(int, S1 *);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004fd6f0(void)
{
    int v1;
    int v2;
    S1 *v3;
    int v4;
    int v5;
    int v7;
    S2 loc32;

    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00401250(&loc32, 1)) {
        goto L004fd7a0;
    }
    v7 = 0;
    if (loc32.f8 <= 0) {
        fn_005275cc();
        return 0;
    }
    v1 = 0;
L004fd746:
    v2 = loc32.f4;
    v3 = (S1 *)((int *)v2)[v1];
    if (!v3->fn_00525000()) {
        v7 = v1;
        goto L004fd793;
    }
    v4 = (int)((class CGraphicalObject *)v3->fn_00525000())->GetProperties();
    if (((int)((class CDataObject *)v4)->GetByteProperty(0, 0) == 7) && ((int)((class CDataObject *)v4)->GetByteProperty(0x1b, 0) == 1) && (fn_00401de0(v5, v3) != 0)) {
        fn_005275cc();
        return 1;
    }
L004fd793:
    if (++v7 < loc32.f8) {
        v1 = v7;
        goto L004fd746;
    }
L004fd7a0:
    fn_005275cc();
    return 0;
}
