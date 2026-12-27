// 0x00470760 OPEN flags=/O2 size=46
// OPEN: DIFFERENT byte 27 (address 0x0047077b) differs; DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; };
S1 *fn_005272b0(int);

S1 *__stdcall fn_00470760(int p1)
{
    int v0;
    S1 *v1;
    S1 *v2;

    for (v1 = fn_005272b0(v0 = p1 * 4), v2 = v1; 1; v2 = (S1 *)((int)v2 + 4)) {
        v2->f0 = 0;
        if (v2 == (S1 *)((int)v1 + v0 - 4)) {
            break;
        }
    }
    return v1;
}
