// 0x00402530 OPEN flags=/O2 size=224
// OPEN: DIFFERENT byte 3 (address 0x00402533) differs; DISTANCE order=30 size=0 slots=0 regs_local=6 regs_eval=2 bytes=168
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CAtomServer;
class CDataObject;
class CDataObjectSet;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned long GetDWordProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CDataObjectSet { public: class CDataObject * GetObjectA(unsigned long, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S3 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { S3 *f0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int f0; int unk4; };
extern int g_00541d18;
extern int g_00541d20;
extern int g_00541d30;
extern int g_005d2fa0;
int __stdcall fn_005275d8(int, char);

int fn_00402530(void)
{
    S1 *v0;
    int v2;
    S3 *v1;
    S3 *v3;
    int v4;
    int v5;
    int v8;
    S4 *v10;
    S5 loc8;

    for (v1 = ((S2 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList())->f4; v1 != 0; v1 = v3) {
        v3 = v1->f0;
        v5 = (int)((class CGraphicalObject *)(v4 = v1->f8))->GetProperties();
        if (v5 && ((int)((class CDataObject *)v5)->GetByteProperty(0, 0) == 0x13)) {
            v2 = (int)((class CDataObjectSet *)(g_005d2fa0 + 0x3ac))->GetObjectA((unsigned long)(int)((class CDataObject *)v5)->GetDWordProperty(2, 0), (int)((class CDataObject *)v5)->GetWordProperty(3, 0) & 0xffff);
            if (!v2) {
                goto L004025f2;
            }
            if (((int)((class CDataObject *)v2)->GetByteProperty(0, 0) & 0xff) == v8) {
                if (((v0 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8))->f0 == 0) && !v0->f4) {
                    goto L004025f2;
                }
                fn_005275d8(v10->f8, v4);
            }
        }
L004025f2:
        ;
    }
    return v10->f8 > 0;
}
