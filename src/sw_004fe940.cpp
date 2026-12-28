// 0x004fe940 OPEN flags=/O2 size=104
// OPEN: DIFFERENT size differs: the object's function "?fn_004fe940@@YAHXZ" is 112 bytes, declared 104 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=11 size=8 slots=0 regs_local=1 regs_eval=0 bytes=62
typedef struct S1 S1;
typedef struct S2 S2;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S2 *f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { S2 *f0; int unk4; int f8; };
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;

int fn_004fe940(void)
{
    S1 *v0;
    S2 *v3;
    int v4;

    v3 = (v0 = (S1 *)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList())->f4;
    while (v3 != 0) {
        v3 = v3->f0;
        v4 = (int)((class CGraphicalObject *)v3->f8)->GetProperties();
        if (v4) {
            if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) != 0) {
                goto L004fe98c;
            } else if ((int)((class CDataObject *)v4)->GetByteProperty(0x45, 0) != 0) {
                return 1;
            }
        }
L004fe98c:
        ;
    }
    return 0;
}
