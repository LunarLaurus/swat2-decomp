// 0x0050f340 OPEN flags=/O2 size=42
// OPEN: DIFFERENT byte 6 (address 0x0050f346) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=17
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[232]; S1 *f3a0; int f3a4; int fn_0050f340(int); };

int S2::fn_0050f340(int p1)
{
    S1 *v2;
    int v1;

    if (0 < this->f3a4) {
        for (v2 = this->f3a0, v1 = 0; v1 < this->f3a4; v1++, v2 = (S1 *)((int)v2 + 4)) {
            if (v2->f0 == p1) {
                return v1;
            }
        }
    }
    return -1;
}
