// 0x00472c90 OPEN flags=/O2 size=76
// OPEN: DIFFERENT size differs: the object's function "?fn_00472c90@S2@@QAEPAU1@XZ" is 32 bytes, declared 76; DISTANCE order=15 size=44 slots=0 regs_local=1 regs_eval=0 bytes=20
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00527cec(int); };
struct S2 { int f0; S2 *fn_00472c90(void); int fn_00527afa(void); };
extern int g_00549420;

S2 *S2::fn_00472c90(void)
{
    this->fn_00527afa();
    ((S1 *)((int)this + 0x70))->fn_00527cec(0xa);
    this->f0 = (int)&g_00549420;
    return this;
}
