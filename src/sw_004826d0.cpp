// 0x004826d0 OPEN flags=/O2 size=25
// OPEN: DIFFERENT size differs: the object's function "?fn_004826d0@@YAHXZ" is 32 bytes, declared 25 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=10 size=7 slots=0 regs_local=0 regs_eval=2 bytes=11
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0[31]; int f7c; };
S1 *fn_00527a64(void);

int fn_004826d0(void)
{
    return fn_00527a64() ? ((int (*)(void))fn_00527a64()->f0->f7c)() : 0;
}
