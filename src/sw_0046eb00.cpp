// 0x0046eb00 OPEN flags=/O2 size=21
// OPEN: DIFFERENT size differs: the object's function "?fn_0046eb00@S1@@QAEHXZ" is 16 bytes, declared 21; DISTANCE order=5 size=5 slots=0 regs_local=0 regs_eval=0 bytes=8
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
struct S1 { int fn_0046eb00(void); };
int __stdcall fn_00527b3c(int);
int __stdcall fn_00527cd4(int);

int S1::fn_0046eb00(void)
{
    fn_00527cd4(1);
    return fn_00527b3c(2);
}
