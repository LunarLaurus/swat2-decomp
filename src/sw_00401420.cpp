// 0x00401420 OPEN flags=/O2 size=201
// OPEN: DIFFERENT size differs: the object's function "?fn_00401420@@YAHHPAUS1@@@Z" is 208 bytes, declared 201 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=16 size=7 slots=0 regs_local=2 regs_eval=0 bytes=92
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class CDataObjectSet;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); unsigned long GetDWordProperty(int, int); unsigned short GetWordProperty(int, int); };
class __declspec(dllimport) CDataObjectSet { public: class CDataObject * GetObjectA(unsigned long, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int f8; };
extern int g_00541d20;
extern int g_00541d24;
extern int g_00541d28;
extern int g_005d2fa0;

int fn_00401420(int p1, S1 *p2)
{
    int v1;
    int v2;
    int v3;
    int v4;

    v4 = 0;
    if (p2->f8 <= 0) {
        return 0;
    }
    do {
        v1 = (int)((class CGraphicalObject *)((int *)p2->f4)[v4])->GetProperties();
        if (v1) {
            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 0x13) {
                goto L004014ba;
            }
            v2 = (int)((class CDataObject *)v1)->GetWordProperty(3, 0);
            v3 = (int)((class CDataObjectSet *)(g_005d2fa0 + 0x3ac))->GetObjectA((unsigned long)(int)((class CDataObject *)v1)->GetDWordProperty(2, 0), v2 & 0xffff);
            if (!v3) {
                goto L004014ba;
            }
            if (((int)((class CDataObject *)v3)->GetByteProperty(0, 0) & 0xff) == p1) {
                return 1;
            }
        }
L004014ba:
        v4 = v4 + 1;
    } while (v4 < p2->f8);
    return 0;
}
