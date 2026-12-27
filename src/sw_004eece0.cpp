// 0x004eece0 OPEN flags=/O2 size=109
// OPEN: DIFFERENT byte 10 (address 0x004eecea) differs; DISTANCE order=8 size=0 slots=0 regs_local=0 regs_eval=0 bytes=18
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[14]; int f38; int f3c; int unk40; int unk44; int f48; S2 *f4c; S2 *fn_004eece0(void); };
struct S2 { int f0; int f4; };
int fn_004915e0(int, int);

S2 *S1::fn_004eece0(void)
{
    int v0;
    int v1;
    int v2;
    S2 *v3;
    int v4;
    int v5;

    v0 = this->f48;
    this->f48 = this->f48 + 1;
    if ((v0 + 1) >= (unsigned int)this->f3c) {
        this->f48 = 0;
    }
    v1 = this->f48;
    v2 = this->f38;
    v3 = (S2 *)((int *)v2)[v1];
    while (!fn_004915e0(v3->f0, v3->f4)) {
        this->f48 = (v4 = this->f48) + 1;
        if ((v4 + 1) == (this->f3c - 1)) {
            this->f48 = 0;
        }
        v5 = this->f48;
        v3 = (S2 *)((int *)this->f38)[v5];
    }
    this->f4c = v3;
    return v3;
}
