// 0x004fefd0 OPEN flags=/O2 size=94
// OPEN: DIFFERENT size differs: the object's function "?fn_004fefd0@@YAHPAUS2@@@Z" is 112 bytes, declared 94 (if the 18 extra bytes are the file's own static init and exit code, declare behind=18 on the header line); DISTANCE order=22 size=18 slots=0 regs_local=4 regs_eval=0 bytes=77
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; };
struct S2 { int unk0[92]; int f170; };
extern int g_00541d94;
extern int g_00541d98;

int fn_004fefd0(S2 *p1)
{
    int v0;
    S1 *v1;

    if (p1->f170 <= 0) {
        return 0;
    }
    v1 = (S1 *)((int)p1 + 0x80);
    for (v0 = 0; v0 < p1->f170; v0 = v0 + 1, v1 = (S1 *)((int)v1 + 4)) {
        if ((int)((class CDataObject *)(int)((class CGraphicalObject *)v1->f0)->GetProperties())->GetByteProperty(0x1d, 0) == 5) {
            return 1;
        }
    }
    return 0;
}
