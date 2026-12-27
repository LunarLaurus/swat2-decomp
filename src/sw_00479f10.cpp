// 0x00479f10 OPEN flags=/O2 size=72
// OPEN: DIFFERENT size differs: the object's function "?fn_00479f10@S1@@QAEDH@Z" is 80 bytes, declared 72 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=9 size=8 slots=0 regs_local=0 regs_eval=0 bytes=38
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: void ChangePriority(int); void ChangeZPosition(int); };
struct S1 { int unk0[104]; int f1a0; char fn_00479f10(int); };

char S1::fn_00479f10(int p1)
{
    int v0;
    int v1;
    int v2;

    v0 = this->f1a0;
    if (v0 <= 0x32) {
        return 1;
    }
    v1 = -p1;
    v2 = v0 + v1 * 4;
    if (v2 > 0x32) {
    } else {
        ((class CGraphicalObject *)this)->ChangePriority(2);
        v2 = 0x32;
    }
    ((class CGraphicalObject *)this)->ChangeZPosition(v2);
    this->f1a0 = v2;
    return 0;
}
