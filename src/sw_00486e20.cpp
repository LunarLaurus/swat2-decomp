// 0x00486e20 OPEN flags=/O2 size=107
// OPEN: DIFFERENT size differs: the object's function "?fn_00486e20@S1@@QAEXXZ" is 112 bytes, declared 107 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=5 size=5 slots=0 regs_local=0 regs_eval=13 bytes=77
typedef struct S1 S1;
typedef struct S2 S2;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[139]; int f22c; int f230; void fn_00486e20(void); int fn_00486e90(int, int); };
struct S2 { int f0; int f4; };
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S2 *);

void S1::fn_00486e20(void)
{
    int v5;
    int v4;
    int v1;
    int v2;
    int v3;
    S2 loc8;

    GetCursorPos(&loc8);
    v1 = 0;
    loc8.f0 > 1 ? v1 : (v5 = -1);
    v2 = (int)loc8.f4;
    v2 > 1 ? v3 = v5 : (v4 = -1);
    if (loc8.f0 >= (this->f22c - 5)) {
        v1 = 1;
    }
    if (v2 >= (this->f230 - 5)) {
        v3 = 1;
    }
    if ((v1 != 0) || v3) {
        this->fn_00486e90(v1, v3);
    }
}
