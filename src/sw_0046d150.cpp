// 0x0046d150 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_0046d150@S2@@QAEPAU1@H@Z" is 80 bytes, declared 134; DISTANCE order=25 size=54 slots=0 regs_local=1 regs_eval=1 bytes=51
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[107]; int f1b0; S2 *fn_0046d150(int); int fn_00504950(void); };
extern int g_00548760;

S2 *S2::fn_0046d150(int p1)
{
L0046d150:
    this->fn_00504950();
    ((S1 *)((int)this + 0x70))->fn_00448000();
    ((S1 *)((int)this + 0xc0))->fn_00448000();
    ((S1 *)((int)this + 0x110))->fn_00448000();
    ((S1 *)((int)this + 0x160))->fn_00448000();
    this->f1b0 = p1;
    this->f0 = (int)&g_00548760;
    return this;
}
