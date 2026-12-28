// 0x00401250 OPEN flags=/O2 size=108
// OPEN: DIFFERENT size differs: the object's function "?fn_00401250@@YAHPAUS1@@H@Z" is 112 bytes, declared 108 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=5 size=4 slots=0 regs_local=12 regs_eval=6 bytes=65
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S3 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { S3 *f0; int unk4; int f8; };
extern int g_00541d30;
extern int g_00541d94;
int __stdcall fn_005275d8(int, int);

int fn_00401250(S1 *p1, int p2)
{
    S3 *v1;
    int v4;

    if (v1 = ((S2 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList())->f4) {
        do {
            v4 = (v1 = v1->f0)->f8;
            if (((class CGraphicalObject *)v4)->GetProperties() && ((0xff & (int)((class CDataObject *)((class CGraphicalObject *)v4)->GetProperties())->GetByteProperty(0, 0)) == p2)) {
                fn_005275d8(p1->f8, v4);
            }
        } while (v1 != 0);
    }
    return p1->f8 > 0;
}
