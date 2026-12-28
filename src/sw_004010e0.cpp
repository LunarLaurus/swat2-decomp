// 0x004010e0 OPEN flags=/O2 /GX size=244
// OPEN: DIFFERENT size differs: the object's function "?fn_004010e0@@YAHH@Z" is 176 bytes, declared 244; DISTANCE order=28 size=68 slots=0 regs_local=11 regs_eval=0 bytes=151
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[19]; int f4c; int f50; };
struct S2 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
int fn_00401250(S2 *, int);
int fn_005275cc(void);
int fn_005275d2(void);

int fn_004010e0(int p1)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    S2 loc32;

L004010e0:
    fn_005275d2();
    loc32.f1c = 0;
    if (!fn_00401250(&loc32, 0)) {
        goto L00401185;
    }
L0040111d:
    v0 = 0;
    if (loc32.f8 <= 0) {
        goto L00401185;
    }
L00401129:
    v1 = 0;
L0040112d:
    v2 = (S1 *)(int)((class CGraphicalObject *)((int *)loc32.f4)[v1])->GetProperties();
    if (v2->f50 <= 0) {
        v8 = v1;
        goto L00401178;
    }
    v3 = 0;
L00401145:
    v4 = v2->f4c;
    v5 = ((int *)v4)[v3];
    if (((int)((class CDataObject *)v5)->GetByteProperty(0, 0) & 0xff) != p1) {
        goto L0040116c;
    }
L00401160:
    if (!v6) {
        goto L004011ab;
    }
L00401168:
    if (v5 == v6) {
        goto L004011ab;
    }
L0040116c:
    v7 = v3 + 1;
    if (v7 < v2->f50) {
        v3 = v7;
        goto L00401145;
    }
L00401174:
    v8 = v0;
L00401178:
    v9 = v8 + 1;
    v0 = v9;
    if (v9 < loc32.f8) {
        v1 = v9;
        goto L0040112d;
    }
L00401185:
    fn_005275cc();
    return 0;
L004011ab:
    fn_005275cc();
    return 1;
}
