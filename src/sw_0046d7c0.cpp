// 0x0046d7c0 OPEN flags=/O2 size=102
// OPEN: DIFFERENT size differs: the object's function "?fn_0046d7c0@S2@@QAEXH@Z" is 48 bytes, declared 102; DISTANCE order=16 size=54 slots=0 regs_local=1 regs_eval=1 bytes=28
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_00448000(void); };
struct S2 { int f0; int unk4[67]; int f110; void fn_0046d7c0(int); int fn_00504950(void); };
extern int g_005488a0;

void S2::fn_0046d7c0(int p1)
{
    this->fn_00504950();
    ((S1 *)((int)this + 0x70))->fn_00448000();
    ((S1 *)((int)this + 0xc0))->fn_00448000();
    this->f110 = p1;
    this->f0 = (int)&g_005488a0;
}
