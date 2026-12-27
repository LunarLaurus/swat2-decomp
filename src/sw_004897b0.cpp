// 0x004897b0 OPEN flags=/O2 size=74
// OPEN: DIFFERENT size differs: the object's function "?fn_004897b0@S2@@QAEPAU1@XZ" is 32 bytes, declared 74; DISTANCE order=17 size=42 slots=0 regs_local=1 regs_eval=0 bytes=20
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0046c560(void); };
struct S2 { int f0; S2 *fn_004897b0(void); };
extern int g_0054a9b0;
int fn_0052782a(void);

S2 *S2::fn_004897b0(void)
{
    fn_0052782a();
    ((S1 *)((int)this + 0x44))->fn_0046c560();
    this->f0 = (int)&g_0054a9b0;
    return this;
}
