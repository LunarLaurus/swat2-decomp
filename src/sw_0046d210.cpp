// 0x0046d210 OPEN flags=/O2 size=134
// OPEN: DIFFERENT size differs: the object's function "?fn_0046d210@S2@@QAEPAU1@H@Z" is 80 bytes, declared 134; DISTANCE order=25 size=54 slots=0 regs_local=1 regs_eval=1 bytes=50
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; S2 *fn_0046d210(int); int fn_005049a0(int, int); };
extern int g_00548760;

S2 *S2::fn_0046d210(int p1)
{
L0046d210:
    this->fn_005049a0(0xaa, p1);
    ((S1 *)((int)this + 0x70))->fn_00448000();
    ((S1 *)((int)this + 0xc0))->fn_00448000();
    ((S1 *)((int)this + 0x110))->fn_00448000();
    ((S1 *)((int)this + 0x160))->fn_00448000();
    this->f0 = (int)&g_00548760;
    return this;
}
