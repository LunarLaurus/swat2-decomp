// 0x00523200 OPEN flags=/O2 size=93
// OPEN: DIFFERENT size differs: the object's function "?fn_00523200@@YGDPAUS1@@@Z" is 96 bytes, declared 93 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=21 size=3 slots=0 regs_local=0 regs_eval=0 bytes=44
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[19]; int f4c; S1 *f50; };
extern int g_00541d98;

char __stdcall fn_00523200(S1 *p1)
{
    S1 *v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;

    v0 = p1->f50;
    v1 = p1;
    p1 = v0;
    if ((int)v0 <= 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = v1->f4c;
        v4 = ((int *)v3)[v2];
        if ((int)((class CDataObject *)v4)->GetByteProperty(0, 0) == 0x14) {
            if ((int)((class CDataObject *)v4)->GetByteProperty(8, 0) != 0) {
                return 1;
            }
        }
        v2 = v2 + 1;
    } while (v2 < (int)p1);
    return 0;
}
