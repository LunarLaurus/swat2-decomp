// 0x004f8680 OPEN flags=/O2 size=76
// OPEN: DIFFERENT size differs: the object's function "?fn_004f8680@@YAHPAUS2@@@Z" is 80 bytes, declared 76 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=4 size=4 slots=0 regs_local=0 regs_eval=0 bytes=57
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[92]; int f170; };
int fn_00401de0(S2 *, int);

int fn_004f8680(S2 *p1)
{
    int v1;
    S1 *v0;

    if (p1->f170 <= 0) {
        return 0;
    }
    v0 = (S1 *)((int)p1 + 0x80);
    for (v1 = 0; v1 < p1->f170; v1 += 1, v0 = (S1 *)((int)v0 + 4)) {
        if (fn_00401de0(p1, v0->f0) != 0) {
            return 1;
        }
    }
    return 0;
}
