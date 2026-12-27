// 0x0051a530 OPEN flags=/O2 size=52
// OPEN: DIFFERENT size differs: the object's function "?fn_0051a530@S1@@QAEXXZ" is 48 bytes, declared 52; DISTANCE order=22 size=4 slots=0 regs_local=0 regs_eval=0 bytes=27
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { void fn_0051a530(void); };
int __stdcall fn_00527608(int, int);
int fn_005277dc(void);
int __stdcall fn_00527bf0(int, int);

void S1::fn_0051a530(void)
{
    fn_005277dc();
    fn_00527bf0(0, -1);
    fn_00527608(0, -1);
    fn_00527608(0, -1);
}
