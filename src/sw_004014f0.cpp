// 0x004014f0 OPEN flags=/O2 size=133
// OPEN: DIFFERENT size differs: the object's function "?fn_004014f0@@YAHPAUS1@@@Z" is 128 bytes, declared 133; DISTANCE order=11 size=5 slots=0 regs_local=0 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int f4; int f8; };
extern int g_00541d98;

int fn_004014f0(S1 *p1)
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
            if ((int)((class CDataObject *)v1)->GetByteProperty(0, 0) != 1) {
                goto L00401555;
            }
            if ((int)((class CDataObject *)v1)->GetByteProperty(0x16, 0) == 0) {
                if ((int)((class CDataObject *)v1)->GetByteProperty(0x18, 0) != 0) {
                    goto L00401555;
                }
                if ((int)((class CDataObject *)v1)->GetByteProperty(0x41, 0) == 0) {
                    if (!(int)((class CDataObject *)v1)->GetByteProperty(0x40, 0)) {
                        return 1;
                    }
                }
            }
        }
L00401555:
        v0 = v0 + 1;
    } while (v0 < p1->f8);
    return 0;
}
