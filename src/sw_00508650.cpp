// 0x00508650 OPEN flags=/O2 size=27
// OPEN: DIFFERENT size differs: the object's function "?fn_00508650@S1@@QAEXH@Z" is 16 bytes, declared 27; DISTANCE order=5 size=11 slots=0 regs_local=0 regs_eval=0 bytes=5
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { void fn_00508650(int); };
int __stdcall fn_0052764a(int, int);

void S1::fn_00508650(int p1)
{
    fn_0052764a(p1, 0);
}
