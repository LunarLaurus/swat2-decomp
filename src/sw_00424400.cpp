// 0x00424400 OPEN flags=/O2 /GX size=239
// OPEN: DIFFERENT size differs: the object's function "?fn_00424400@S1@@QAEXXZ" is 208 bytes, declared 239; DISTANCE order=26 size=31 slots=0 regs_local=8 regs_eval=0 bytes=172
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
struct S1 { int unk0[12]; int f30; void fn_00424400(void); };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[66]; int f108; int f10c; int f110; };
struct S4 { int unk0; int f4; int f8; int unkc; int unk10; int f14; int unk18; int f1c; };
extern int g_00541d98;
extern S2 *g_005d2fa0;
int fn_005275f0(void);
int fn_005275fc(void);

void S1::fn_00424400(void)
{
    int v1;
    int v2;
    int v4;
    unsigned char v5;
    int v9;
    S2 *v10;
    S3 *v11;
    S4 loc32;

    fn_005275fc();
    loc32.f1c = 0;
    ((class CGame *)g_005d2fa0)->GetObjectsInLOS((class CSprite *)this->f30, (class CObArray *)&loc32, 1);
    v1 = loc32.f8;
    if (v1 <= 0) {
        v9 = 0;
        goto L004244a9;
    }
    v9 = 0;
    for (v2 = 0; v2 < v1; v2 = v2 + 1) {
        v4 = (int)((class CGraphicalObject *)((int *)loc32.f4)[v2])->GetProperties();
        if (!v4) {
            goto L004244a0;
        }
        v5 = (int)((class CDataObject *)v4)->GetByteProperty(0, 0);
        if (v5 != 1) {
            if ((unsigned char)v5 <= 4) {
                goto L0042449c;
            }
            if ((unsigned char)v5 > 6) {
                goto L0042449c;
            }
        }
        if ((unsigned char)(int)((class CDataObject *)v4)->GetByteProperty(1, 0) <= 60) {
            goto L0042449c;
        }
        if ((int)((class CDataObject *)v4)->GetByteProperty(0x41, 0) != 0) {
            goto L0042449c;
        }
        v9 = 1;
L0042449c:
        if (v9 != 0) {
            goto L004244a9;
        }
L004244a0:
        ;
    }
L004244a9:
    v10 = g_005d2fa0;
    v11 = v10->f15c;
    if (v11->f108 == 1) {
        v11->f10c = v9;
        goto L004244cb;
    }
    v11->f110 = v9;
L004244cb:
    fn_005275f0();
}
