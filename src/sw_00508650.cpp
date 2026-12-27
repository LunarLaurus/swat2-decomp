// 0x00508650 OPEN flags=/O2 size=27
// OPEN: DIFFERENT size differs: the object's function "?fn_00508650@S1@@QAEHH@Z" is 32 bytes, declared 27 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=12 size=5 slots=0 regs_local=0 regs_eval=0 bytes=16
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_00508650(int); };
int __stdcall fn_0052764a(int, int);

int S1::fn_00508650(int p1)
{
    return fn_0052764a(p1, 0) != 0;
}
