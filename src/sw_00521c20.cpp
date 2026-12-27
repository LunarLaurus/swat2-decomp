// 0x00521c20 OPEN flags=/O2 size=94
// OPEN: DIFFERENT size differs: the object's function "?fn_00521c20@S1@@QAEHH@Z" is 112 bytes, declared 94 (if the 18 extra bytes are the file's own static init and exit code, declare behind=18 on the header line); DISTANCE order=37 size=18 slots=0 regs_local=0 regs_eval=4 bytes=70
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[19]; int f4c; int f50; int fn_00521c20(int); };

int S1::fn_00521c20(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = this->f50;
    if (v0) {
        if (v0 <= 0) {
            return 0;
        }
        v1 = 0;
        do {
            v2 = this->f4c;
            v3 = ((int *)v2)[v1];
            if (((int)((class CDataObject *)v3)->GetByteProperty(0, 0) & 0xff) == p1) {
                return v3;
            }
            v1 = v1 + 1;
        } while (v1 < v0);
        return 0;
    }
    return 0;
}
