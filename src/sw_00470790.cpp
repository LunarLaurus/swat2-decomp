// 0x00470790 OPEN flags=/O2 size=46
// OPEN: DIFFERENT byte 32 (address 0x004707b0) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=8
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; };

int __stdcall fn_00470790(S1 *p1, S2 *p2, int p3)
{
    int v0;
    S2 *v1;

    for (v0 = 0, v1 = p2; 1; v1 = (S2 *)((int)v1 + 4)) {
        if (v1->f0) {
            v0 = v0 + 1;
            p1->f0 = v1->f0;
            p1 = (S1 *)((int)p1 + 4);
        }
        if ((S2 *)((int)p2 + p3 * 4 - 4) == v1) {
            break;
        }
    }
    return v0;
}
