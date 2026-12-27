// 0x00401250 OPEN flags=/O2 size=108
// OPEN: DIFFERENT byte 0 (address 0x00401250) differs; DISTANCE order=10 size=0 slots=0 regs_local=8 regs_eval=5 bytes=65
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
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
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; S3 *f4; };
struct S3 { S3 *f0; int unk4; int f8; };
extern int g_00541d30;
extern int g_00541d94;
int __stdcall fn_005275d8(int, int);

int fn_00401250(S1 *p1, int p2)
{
    S2 *v0;
    S3 *v1;
    S3 *v3;
    int v4;
    int v5;

    v0 = (S2 *)(int)((class CAtomServer *)((int (*)(void))g_00541d30)())->GetGraphObjList();
    v1 = v0->f4;
    while (v1 != 0) {
        v3 = v1->f0;
        v4 = v1->f8;
        v5 = (int)((class CGraphicalObject *)v4)->GetProperties();
        if (v5) {
            if (((int)((class CDataObject *)v5)->GetByteProperty(0, 0) & 0xff) != p2) {
                goto L004012a5;
            }
            fn_005275d8(p1->f8, v4);
        }
L004012a5:
        v1 = v3;
    }
    return p1->f8 > 0;
}
