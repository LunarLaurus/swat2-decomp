// 0x004fb7c0 OPEN flags=/O2 size=79
// OPEN: DIFFERENT size differs: the object's function "?fn_004fb7c0@@YAHPAUS2@@@Z" is 96 bytes, declared 79 (if the 17 extra bytes are the file's own static init and exit code, declare behind=17 on the header line); DISTANCE order=17 size=17 slots=0 regs_local=0 regs_eval=0 bytes=60
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[92]; int f170; };
int fn_00401f00(S2 *, int);

int fn_004fb7c0(S2 *p1)
{
    S1 *v2;
    int v1;

    if (p1->f170 <= 0) {
        return 1;
    }
    for (v2 = (S1 *)((int)p1 + 0x80), v1 = 0; v1 < p1->f170; v1 += 1, v2 = (S1 *)(4 + (int)v2)) {
        if (!fn_00401f00(p1, v2->f0)) {
            return 0;
        }
    }
    return 1;
}
