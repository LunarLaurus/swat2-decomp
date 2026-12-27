// 0x00516550 OPEN flags=/O2 size=54
// OPEN: DIFFERENT size differs: the object's function "?fn_00516550@S1@@QAEPAU1@H@Z" is 64 bytes, declared 54 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=17 size=10 slots=0 regs_local=0 regs_eval=0 bytes=29
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int fn_00516360(int); S1 *fn_00516550(int); };
extern int g_00551d78;

S1 *S1::fn_00516550(int p1)
{
    if (!p1) {
        this->fn_00516360(0);
    } else {
        this->fn_00516360(p1 + 4);
    }
    this->f0 = (int)&g_00551d78;
    return this;
}
