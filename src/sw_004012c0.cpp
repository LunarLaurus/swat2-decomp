// 0x004012c0 OPEN flags=/O2 size=92
// OPEN: DIFFERENT size differs: the object's function "?fn_004012c0@@YAHHPAUS1@@@Z" is 96 bytes, declared 92 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=9 size=4 slots=0 regs_local=0 regs_eval=0 bytes=28
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int f4; int f8; };
extern int g_00541d94;

int fn_004012c0(int p1, S1 *p2)
{
    int v1;
    int v2;

    if (p2->f8 > (v2 = 0)) {
        do {
            if ((v1 = (int)((class CGraphicalObject *)((int *)p2->f4)[v2])->GetProperties()) && (((int)((class CDataObject *)v1)->GetByteProperty(0, 0) & 0xff) == p1)) {
                return 1;
            }
            v2 += 1;
        } while (v2 < p2->f8);
        return v2;
    }
    return v2;
}
