// 0x0050d140 OPEN flags=/O2 size=56
// OPEN: DIFFERENT byte 6 (address 0x0050d146) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=17
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[220]; S1 *f370; int f374; int fn_0050d140(int); };

int S2::fn_0050d140(int p1)
{
    int v1;
    S1 *v2;

    if (0 >= this->f374) {
        return 0;
    }
    for (v2 = this->f370, v1 = 0; v1 < this->f374; v1++, v2 = (S1 *)((int)v2 + 4)) {
        if (p1 == v2->f0) {
            return 1;
        }
    }
    return 0;
}
