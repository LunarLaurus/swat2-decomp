// 0x0043fe50 OPEN flags=/O2 size=23
// OPEN: DIFFERENT size differs: the object's function "?fn_0043fe50@@YAHXZ" is 32 bytes, declared 23 (if the 9 extra bytes are the file's own static init and exit code, declare behind=9 on the header line); DISTANCE order=8 size=9 slots=0 regs_local=0 regs_eval=2 bytes=12
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[87]; S2 *f15c; };
struct S2 { int unk0[88]; int f160; };
extern S1 *g_005d2fa0;

int fn_0043fe50(void)
{
    return g_005d2fa0->f15c->f160 != 0;
}
