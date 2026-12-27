// 0x00488fe0 OPEN flags=/O2 size=15
// OPEN: DIFFERENT size differs: the object's function "?fn_00488fe0@S1@@QAEPAU1@XZ" is 16 bytes, declared 15 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=5 size=1 slots=0 regs_local=0 regs_eval=0 bytes=8
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { S1 *fn_00488fe0(void); };
int fn_00527776(void);

S1 *S1::fn_00488fe0(void)
{
    fn_00527776();
    return this;
}
