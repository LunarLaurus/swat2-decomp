// 0x004fd6f0 OPEN flags=/O2 /GX size=255
// OPEN: DIFFERENT size differs: the object's function "?fn_004fd6f0@@YAHXZ" is 192 bytes, declared 255; DISTANCE order=44 size=63 slots=0 regs_local=6 regs_eval=0 bytes=154
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00525000(void); };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d94;
extern int g_00541d98;
int fn_00401250(S2 *, int);
int fn_00401de0(int, S1 *);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004fd6f0(void)
{
    int v0;
    int v1;
    int v2;
    S1 *v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S2 loc32;

L004fd6f0:
    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00401250(&loc32, 1)) {
        goto L004fd7a0;
    }
L004fd72e:
    v0 = 0;
    if (loc32.f8 <= 0) {
        goto L004fd7a0;
    }
L004fd73a:
    v1 = 0;
L004fd746:
    v2 = loc32.f4;
    v3 = (S1 *)((int *)v2)[v1];
    if (!v3->fn_00525000()) {
        v6 = v1;
        goto L004fd793;
    }
L004fd758:
    v4 = (int)((class CGraphicalObject *)v3->fn_00525000())->GetProperties();
    if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) != 7) {
        goto L004fd78f;
    }
L004fd771:
    if ((int)((class CDataObject *)v4)->GetByteProperty(0x1b, 0) != 1) {
        goto L004fd78f;
    }
L004fd77d:
    if (fn_00401de0(v5, v3) != 0) {
        goto L004fd7c6;
    }
L004fd78f:
    v6 = v0;
L004fd793:
    v7 = v6 + 1;
    v0 = v7;
    if (v7 < loc32.f8) {
        v1 = v7;
        goto L004fd746;
    }
L004fd7a0:
    fn_005275cc();
    return 0;
L004fd7c6:
    fn_005275cc();
    return 1;
}
