// 0x0050aed0 OPEN flags=/O2 size=67
// OPEN: DIFFERENT size differs: the object's function "?fn_0050aed0@S1@@QAEXXZ" is 64 bytes, declared 67; DISTANCE order=8 size=3 slots=0 regs_local=1 regs_eval=0 bytes=26
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { void fn_0050aed0(void); };
int __stdcall fn_0050af20(int, int);

void S1::fn_0050aed0(void)
{
    fn_0050af20((int)this + 0x2cc, 0);
    fn_0050af20((int)this + 0x2ec, 0);
    fn_0050af20((int)this + 0x32c, 1);
    fn_0050af20((int)this + 0x34c, 1);
}
