// 0x0046e120 OPEN flags=/O2 size=141
// OPEN: DIFFERENT size differs: the object's function "?fn_0046e120@S2@@QAEPAU1@H@Z" is 96 bytes, declared 141; DISTANCE order=28 size=45 slots=0 regs_local=1 regs_eval=1 bytes=64
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[95]; int f180; int f184; S2 *fn_0046e120(int); int fn_005049a0(int, int); };
extern int g_00546548;
extern int g_00548b40;

S2 *S2::fn_0046e120(int p1)
{
L0046e120:
    this->fn_005049a0(0x264, p1);
    ((S1 *)((int)this + 0x90))->fn_00448000();
    ((S1 *)((int)this + 0xe0))->fn_00448000();
    ((S1 *)((int)this + 0x130))->fn_00448000();
    this->f184 = 0;
    this->f180 = (int)&g_00546548;
    this->f0 = (int)&g_00548b40;
    return this;
}
