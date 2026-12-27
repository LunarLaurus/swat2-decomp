// 0x00488ff0 OPEN flags=/O2 size=8
// OPEN: DIFFERENT size differs: the object's function "?fn_00488ff0@S1@@QAEXXZ" is 16 bytes, declared 8 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=12 size=8 slots=0 regs_local=0 regs_eval=0 bytes=4
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { void fn_00488ff0(void); };
int fn_005275de(void);

void S1::fn_00488ff0(void)
{
    fn_005275de();
}
