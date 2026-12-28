// 0x004f87f0 OPEN flags=/O2 size=76
// OPEN: DIFFERENT byte 7 (address 0x004f87f7) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=17
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[92]; int f170; };
int fn_00401cc0(S2 *, int);

int fn_004f87f0(S2 *p1)
{
    int v1;
    S1 *v0;

    if (0 >= p1->f170) {
        return 0;
    }
    for (v0 = (S1 *)(0x80 + (int)p1), v1 = 0; v1 < p1->f170; v1++, v0 = (S1 *)((int)v0 + 4)) {
        if (fn_00401cc0(p1, v0->f0) != 0) {
            return 1;
        }
    }
    return 0;
}
