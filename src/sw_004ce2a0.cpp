// 0x004ce2a0 OPEN flags=/O2 size=87
// OPEN: DIFFERENT size differs: the object's function "?fn_004ce2a0@@YAXPAUS1@@@Z" is 80 bytes, declared 87; DISTANCE order=24 size=7 slots=0 regs_local=0 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[19]; int f4c; S1 *f50; };
extern int g_00541d98;

void fn_004ce2a0(S1 *p1)
{
    S1 *v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;

    v0 = p1->f50;
    v1 = p1;
    p1 = v0;
    if ((int)v0 > 0) {
        v2 = 0;
        do {
            v3 = v1->f4c;
            v4 = ((int *)v3)[v2];
            if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) == 0x14) {
                if ((int)((class CDataObject *)v4)->GetByteProperty(8, 0) != 0) {
                    return;
                }
            }
            v2 += 1;
        } while (v2 < (int)p1);
        return;
    }
}
