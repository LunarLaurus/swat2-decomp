// 0x00486e20 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_00486e20@S1@@QAEXXZ" is 112 bytes, declared 107 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=21 size=5 slots=0 regs_local=1 regs_eval=13 bytes=78
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[139]; int f22c; int f230; void fn_00486e20(void); int fn_00486e90(int, int); };
struct S2 { int f0; int f4; };
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S2 *);

void S1::fn_00486e20(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S2 loc8;

    GetCursorPos(&loc8);
    v0 = loc8.f0;
    if (v0 > 1) {
        v1 = 0;
    } else {
        v1 = -1;
    }
    v2 = loc8.f4;
    if (v2 > 1) {
        v3 = 0;
    } else {
        v3 = -1;
    }
    if (v0 < (this->f22c - 5)) {
    } else {
        v1 = 1;
    }
    if (v2 < (this->f230 - 5)) {
    } else {
        v3 = 1;
    }
    if (v1 == 0) {
        if (!v3) {
            goto L00486e84;
        }
    }
    this->fn_00486e90(v1, v3);
L00486e84:
    ;
}
