// 0x005152a0 OPEN flags=/O2 size=19
// OPEN: DIFFERENT size differs: the object's function "?fn_005152a0@S1@@QAEXH@Z" is 16 bytes, declared 19; DISTANCE order=4 size=3 slots=0 regs_local=0 regs_eval=0 bytes=8
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { void fn_005152a0(int); };
int __stdcall fn_00527650(int);

void S1::fn_005152a0(int p1)
{
    fn_00527650(p1);
}
