// 0x00401020 OPEN flags=/O2 /GX size=90
// OPEN: DIFFERENT size differs: the object's function "?fn_00401020@@YAHPAUS1@@H@Z" is 112 bytes, declared 90 (if the 22 extra bytes are the file's own static init and exit code, declare behind=22 on the header line); DISTANCE order=36 size=22 slots=0 regs_local=0 regs_eval=4 bytes=69
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[19]; int f4c; int f50; };
struct S2 { int f0; };

int fn_00401020(S1 *p1, int p2)
{
    int v0;
    int v1;
    int v2;
    S2 *v4;

    if (p1->f50 <= 0) {
        return 0;
    }
    v0 = 0;
    do {
        v1 = p1->f4c;
        v2 = ((int *)v1)[v0];
        if (((int)((class CDataObject *)v2)->GetByteProperty(0, 0) & 0xff) == p2) {
            if (v4) {
                v4->f0 = v2;
            }
            return 1;
        }
        v0 = v0 + 1;
    } while (v0 < p1->f50);
    return 0;
}
