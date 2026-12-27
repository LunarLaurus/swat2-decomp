// 0x0050f310 OPEN flags=/O2 size=38
// OPEN: DIFFERENT size differs: the object's function "?fn_0050f310@S1@@QAEHH@Z" is 32 bytes, declared 38; DISTANCE order=19 size=6 slots=0 regs_local=4 regs_eval=0 bytes=25
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0050f310(int); };
struct S2 { int f0; };
int fn_00527b18(int);

int S1::fn_0050f310(int p1)
{
    fn_00527b18(p1);
    return p1;
}
