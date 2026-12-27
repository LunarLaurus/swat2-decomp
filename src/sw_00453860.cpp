// 0x00453860 OPEN flags=/O2 size=32
// OPEN: DIFFERENT size differs: the object's function "?fn_00453860@S1@@QAEXH@Z" is 16 bytes, declared 32; DISTANCE order=10 size=16 slots=0 regs_local=0 regs_eval=0 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { void fn_00453860(int); };
int fn_005277b8(int);

void S1::fn_00453860(int p1)
{
    fn_005277b8((int)this + 8);
}
