// 0x00424400 OPEN flags=/O2 size=239
// OPEN: DIFFERENT size differs: the object's function "?fn_00424400@S1@@QAEHXZ" is 192 bytes, declared 239; DISTANCE order=22 size=47 slots=0 regs_local=7 regs_eval=0 bytes=159
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CDataObject;
class CGame;
class CGraphicalObject;
class CObArray;
class CSprite;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGame { public: void GetObjectsInLOS(class CSprite *, class CObArray *, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[12]; int f30; int fn_00424400(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[87]; S3 *f15c; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[66]; int f108; int f10c; int f110; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; unsigned int f1c; };
extern int g_00541d98;
extern S2 *g_005d2fa0;
int fn_005275f0(void);
int fn_005275fc(void);

int S1::fn_00424400(void)
{
    int v1;
    int v2;
    int v3;
    int v4;
    unsigned char v5;
    S2 *v10;
    S3 *v11;
    S4 loc32;

    fn_005275fc();
    loc32.f1c = 0;
    ((class CGame *)g_005d2fa0)->GetObjectsInLOS((class CSprite *)this->f30, (class CObArray *)&loc32, 1);
    v1 = loc32.f8;
    if (v1 <= 0) {
        v3 = 0;
        goto L004244a9;
    }
    v2 = 0;
    v3 = 0;
L00424458:
    v4 = (int)((class CGraphicalObject *)((int *)loc32.f4)[v2])->GetProperties();
    if (!v4) {
        goto L004244a0;
    }
    v5 = (int)((class CDataObject *)v4)->GetByteProperty(0, 0);
    if ((v5 != 1) && (((unsigned char)v5 <= 4) || ((unsigned char)v5 > 6))) {
        goto L0042449c;
    }
    if (((unsigned char)(int)((class CDataObject *)v4)->GetByteProperty(1, 0) <= 60) || ((int)((class CDataObject *)v4)->GetByteProperty(0x41, 0) != 0)) {
        goto L0042449c;
    }
    v3 = 1;
L0042449c:
    if (v3 != 0) {
        goto L004244a9;
    }
L004244a0:
    if (++v2 < v1) {
        goto L00424458;
    }
L004244a9:
    v10 = g_005d2fa0;
    v11 = v10->f15c;
    v11->f108 == 1 ? v11->f10c : (v11->f110 = v3);
    v11->f10c = v3;
    return fn_005275f0();
}
