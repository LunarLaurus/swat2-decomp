// 0x004c6140 OPEN flags=/O2 size=13
// OPEN: DIFFERENT size differs: the object's function "?fn_004c6140@@YAXXZ" is 16 bytes, declared 13 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=7 size=3 slots=0 regs_local=0 regs_eval=0 bytes=4
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
S1 *fn_00527a16(void);
int fn_00527e60(void);

void fn_004c6140(void)
{
    fn_00527a16();
    fn_00527e60();
}
