// 0x004fe940 OPEN flags=/O2 size=104
// OPEN: DIFFERENT size differs: the object's function "?fn_004fe940@@YAHXZ" is 112 bytes, declared 104 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=15 size=8 slots=0 regs_local=3 regs_eval=0 bytes=63
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; S2 *f4; };
struct S2 { S2 *f0; int unk4; int f8; };
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;

int fn_004fe940(void)
{
    S1 *v0;
    S2 *v1;
    S2 *v3;
    int v4;

    v0 = (S1 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
    v1 = v0->f4;
    while (v1 != 0) {
        v3 = v1->f0;
        v4 = (int)((class CGraphicalObject *)v1->f8)->GetProperties();
        if (v4) {
            if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) != 0) {
                goto L004fe98c;
            }
            if ((int)((class CDataObject *)v4)->GetByteProperty(0x45, 0) != 0) {
                return 1;
            }
        }
L004fe98c:
        v1 = v3;
    }
    return 0;
}
