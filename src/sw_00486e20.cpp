// 0x00486e20 OPEN flags=/O2 size=107
// OPEN: DIFFERENT byte 20 (address 0x00486e34) differs; DISTANCE order=15 size=0 slots=0 regs_local=1 regs_eval=6 bytes=52
// OPEN: tried: Reddington draft or search.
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
    int v4;
    int v5;
    S2 loc8;

L00486e20:
    GetCursorPos(&loc8);
    v0 = loc8.f0;
    if (v0 > 1) {
        v1 = 0;
        goto L00486e43;
    }
L00486e40:
    v1 = -1;
L00486e43:
    v2 = loc8.f4;
    if (v2 > 1) {
        v3 = 0;
        goto L00486e4f;
    }
L00486e4c:
    v3 = -1;
L00486e4f:
    if (v0 < (this->f22c - 5)) {
        v4 = v1;
        goto L00486e61;
    }
L00486e5c:
    v4 = 1;
L00486e61:
    if (v2 < (this->f230 - 5)) {
        v5 = v3;
        goto L00486e73;
    }
L00486e6e:
    v5 = 1;
L00486e73:
    if (v4 != 0) {
        goto L00486e7b;
    }
L00486e77:
    if (!v5) {
        goto L00486e84;
    }
L00486e7b:
    this->fn_00486e90(v4, v5);
L00486e84:
    return;
}
