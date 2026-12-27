// 0x00508710 OPEN flags=/O2 size=76
// OPEN: DIFFERENT size differs: the object's function "?fn_00508710@S1@@QAEHH@Z" is 80 bytes, declared 76 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=11 size=4 slots=0 regs_local=3 regs_eval=0 bytes=46
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CAtomServer;
class CDataObject;
class CGraphicalObject;
class CPtrList;
class __declspec(dllimport) CAtomServer { public: class CPtrList * GetGraphObjList(void); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int fn_00508710(int); };
struct S2 { int unk0; S3 *f4; };
struct S3 { S3 *f0; int unk4; int f8; };
extern int g_00541d94;

int S1::fn_00508710(int p1)
{
    S2 *v0;
    S3 *v1;
    S3 *v3;
    int v4;

    v0 = (S2 *)(int)((class CAtomServer *)((int)this + 0x48))->GetGraphObjList();
    v1 = v0->f4;
    while (v1 != 0) {
        v3 = v1->f0;
        v4 = v1->f8;
        if ((int)((class CGraphicalObject *)v4)->GetProperties() == p1) {
            return v4;
        }
        v1 = v3;
    }
    return 0;
}
