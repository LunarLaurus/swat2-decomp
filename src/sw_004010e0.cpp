// 0x004010e0 OPEN flags=/O2 size=244
// OPEN: DIFFERENT size differs: the object's function "?fn_004010e0@@YAHH@Z" is 176 bytes, declared 244; DISTANCE order=23 size=68 slots=0 regs_local=4 regs_eval=0 bytes=150
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[19]; int f4c; int f50; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
int fn_00401250(S2 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004010e0(int p1)
{
    int v0;
    S1 *v2;
    int v5;
    int v6;
    S2 loc32;
    int v9;
    int v7;

    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00401250(&loc32, 0)) {
        goto L00401185;
    }
    v0 = 0;
    if (loc32.f8 <= 0) {
        goto L00401185;
    }
    v9 = 0;
L0040112d:
    v2 = (S1 *)(int)((class CGraphicalObject *)((int *)loc32.f4)[v9])->GetProperties();
    if (v2->f50 <= 0) {
        goto L00401178;
    }
    v7 = 0;
    do {
        if (((int)((class CDataObject *)(v5 = *((int *)v2->f4c + v7)))->GetByteProperty(0, 0) & 0xff) != p1) {
            goto L0040116c;
        }
        if (!v6 || (v5 == v6)) {
            goto L004011ab;
        }
L0040116c:
        v7 = v7 + 1;
    } while (v7 < v2->f50);
    v9 = v0;
L00401178:
    v0 = ++v9;
    if (v9 < loc32.f8) {
        goto L0040112d;
    }
L00401185:
    fn_005275cc();
    return 0;
L004011ab:
    fn_005275cc();
    return 1;
}
