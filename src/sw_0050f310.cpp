// 0x0050f310 OPEN flags=/O2 size=38
// OPEN: DIFFERENT size differs: the object's function "?fn_0050f310@S1@@QAEXH@Z" is 16 bytes, declared 38; DISTANCE order=10 size=22 slots=0 regs_local=0 regs_eval=1 bytes=11
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { void fn_0050f310(int); };
struct S2 { int f0; };
int fn_00527b18(int);

void S1::fn_0050f310(int p1)
{
    S2 loc4;

    loc4.f0 = 0;
    fn_00527b18(p1);
}
