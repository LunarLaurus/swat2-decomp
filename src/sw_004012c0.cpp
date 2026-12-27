// 0x004012c0 OPEN flags=/O2 size=92
// OPEN: DIFFERENT size differs: the object's function "?fn_004012c0@@YAHHPAUS1@@@Z" is 96 bytes, declared 92 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=20 size=4 slots=0 regs_local=0 regs_eval=0 bytes=39
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int f8; };
extern int g_00541d94;

int fn_004012c0(int p1, S1 *p2)
{
    int v0;
    int v1;

    if (p2->f8 <= 0) {
        return 0;
    }
    v0 = 0;
    do {
        v1 = (int)((class CGraphicalObject *)((int *)p2->f4)[v0])->GetProperties();
        if (v1) {
            if (((int)((class CDataObject *)v1)->GetByteProperty(0, 0) & 0xff) == p1) {
                return 1;
            }
        }
        v0 = v0 + 1;
    } while (v0 < p2->f8);
    return 0;
}
