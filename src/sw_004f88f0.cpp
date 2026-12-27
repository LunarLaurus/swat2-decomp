// 0x004f88f0 OPEN flags=/O2 size=76
// OPEN: DIFFERENT byte 7 (address 0x004f88f7) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[92]; int f170; };
int fn_00401e70(S2 *, int);

int fn_004f88f0(S2 *p1)
{
    S1 *v2;
    int v1;

    if (0 < p1->f170) {
        for (0, (0, v1 = 0), v2 = (S1 *)(0x80 + (int)p1); v1 < p1->f170; v1++, v2 = (S1 *)(4 + (int)v2)) {
            if (fn_00401e70(p1, v2->f0) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
