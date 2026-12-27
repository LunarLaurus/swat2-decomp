// 0x004923e0 OPEN flags=/O2 size=31
// OPEN: DIFFERENT size differs: the object's function "?fn_004923e0@S1@@QAEHH@Z" is 32 bytes, declared 31 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=6 size=1 slots=0 regs_local=2 regs_eval=0 bytes=17
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_004923e0(int); };
int __stdcall fn_00527770(int);
int fn_00527830(void);
int fn_005278b4(void);

int S1::fn_004923e0(int p1)
{
    int v0 = fn_005278b4();

    fn_00527770(0x84);
    fn_00527830();
    return v0;
}
