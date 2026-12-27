// 0x0050d100 OPEN flags=/O2 size=56
// OPEN: DIFFERENT size differs: the object's function "?fn_0050d100@S2@@QAEHH@Z" is 64 bytes, declared 56 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=8 size=8 slots=0 regs_local=0 regs_eval=0 bytes=48
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[215]; S1 *f35c; int f360; int fn_0050d100(int); };

int S2::fn_0050d100(int p1)
{
    S1 *v2;
    int v1;

    if (this->f360 <= 0) {
        return 0;
    }
    v2 = this->f35c;
    for (v1 = 0; v1 < this->f360; v1 += 1, v2 = (S1 *)((int)v2 + 4)) {
        if (p1 == v2->f0) {
            return 1;
        }
    }
    return 0;
}
