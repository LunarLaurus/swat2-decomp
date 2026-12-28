// 0x0050c840 OPEN flags=/O2 size=222
// OPEN: DIFFERENT size differs: the object's function "?fn_0050c840@S1@@QAEXXZ" is 176 bytes, declared 222; DISTANCE order=23 size=46 slots=0 regs_local=1 regs_eval=3 bytes=132
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[200]; int f320; void fn_0050c840(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S3 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { S3 *f0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0[19]; int f4c; int f50; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0[114]; int f1c8; };
extern int g_00541d30;
extern S5 *g_005d2fa0;
int __stdcall fn_00527638(int);
int __stdcall fn_0052764a(int, int);
int fn_005277f4(void);

void S1::fn_0050c840(void)
{
    S1 *v0;
    int v2;
    S2 *v3;
    S3 *v6;
    int v7;
    S4 *v8;
    int v10;

    v0 = this;
    fn_005277f4();
    fn_005277f4();
    v2 = 0;
    if (g_005d2fa0->f1c8 == 0) {
        v2 = 1;
    }
    v3 = (S2 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
    v6 = v3->f4;
    while (v6 != 0) {
        v6 = v6->f0;
        v8 = (S4 *)(int)((class CGraphicalObject *)(v7 = v6->f8))->GetProperties();
        if (v8) {
            if ((((int)((class CDataObject *)v8)->GetByteProperty(0, 0) & 0xff) == v2) && fn_0052764a(v7, 0)) {
                for (v10 = 0; v10 < v8->f50; v10 = v10 + 1) {
                    fn_00527638(((int *)v8->f4c)[v10]);
                }
                fn_00527638(v7);
            }
        }
    }
}
