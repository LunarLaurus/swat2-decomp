// 0x004027b0 OPEN flags=/O2 size=89
// OPEN: DIFFERENT size differs: the object's function "?fn_004027b0@@YAHPAUS1@@@Z" is 96 bytes, declared 89 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=26 size=7 slots=0 regs_local=0 regs_eval=0 bytes=55
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[19]; int f4c; int f50; };
extern int g_00541d98;
extern int g_00583fb0;
int __stdcall fn_0052760e(int);

int fn_004027b0(S1 *p1)
{
    int v0;
    int v1;
    int v2;

    if (p1->f50 <= 0) {
        return 0;
    }
    v0 = 0;
    do {
        v1 = p1->f4c;
        v2 = ((int *)v1)[v0];
        if (fn_0052760e((int)&g_00583fb0)) {
            if ((unsigned char)(int)((class CDataObject *)v2)->GetByteProperty(0xa, 0) > 0) {
                return 1;
            }
        }
        v0 = v0 + 1;
    } while (v0 < p1->f50);
    return 0;
}
