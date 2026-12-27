// 0x00401580 OPEN flags=/O2 size=121
// OPEN: DIFFERENT size differs: the object's function "?fn_00401580@@YAHPAUS1@@@Z" is 128 bytes, declared 121 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=23 size=7 slots=0 regs_local=0 regs_eval=0 bytes=37
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int f8; };
extern int g_00541d98;

int fn_00401580(S1 *p1)
{
    int v0;
    int v1;

    if (p1->f8 <= 0) {
        return 0;
    }
    v0 = 0;
    do {
        v1 = (int)((class CGraphicalObject *)((int *)p1->f4)[v0])->GetProperties();
        if (v1) {
            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 2) {
                goto L004015d9;
            }
            if ((int)((class CDataObject *)v1)->GetByteProperty(0x16, 0) == 0) {
                if ((int)((class CDataObject *)v1)->GetByteProperty(0x18, 0) != 0) {
                    goto L004015d9;
                }
                if (!(int)((class CDataObject *)v1)->GetByteProperty(0x40, 0)) {
                    return 1;
                }
            }
        }
L004015d9:
        v0 = v0 + 1;
    } while (v0 < p1->f8);
    return 0;
}
