// 0x0048a020 OPEN flags=/O2 size=27
// OPEN: DIFFERENT size differs: the object's function "?fn_0048a020@S1@@QAEXXZ" is 32 bytes, declared 27 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=13 size=5 slots=0 regs_local=0 regs_eval=0 bytes=10
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[28]; int f70; void fn_0048a020(void); int fn_0048a040(void); };
int fn_00527662(void);
int __stdcall fn_005278c0(int);

void S1::fn_0048a020(void)
{
    fn_00527662();
    this->fn_0048a040();
    fn_005278c0(1);
}
