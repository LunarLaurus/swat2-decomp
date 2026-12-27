// 0x004fbc50 OPEN flags=/O2 size=76
// OPEN: DIFFERENT byte 7 (address 0x004fbc57) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[92]; int f170; };
int fn_00401fb0(S2 *, int);

int fn_004fbc50(S2 *p1)
{
    int v3;
    S1 *v0;
    int v2;

    if (0 >= p1->f170) {
        return 0;
    }
    for (0, v2 = 0, v0 = (S1 *)((int)p1 + 0x80); v2 < p1->f170; v3 = 4 + (int)v0, (v2++, v0 = (S1 *)v3)) {
        if (!fn_00401fb0(p1, v0->f0)) {
            return 1;
        }
    }
    return 0;
}
