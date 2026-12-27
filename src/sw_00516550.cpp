// 0x00516550 OPEN flags=/O2 size=54
// OPEN: DIFFERENT size differs: the object's function "?fn_00516550@S1@@QAEXH@Z" is 48 bytes, declared 54; DISTANCE order=7 size=6 slots=0 regs_local=0 regs_eval=0 bytes=22
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int fn_00516360(int); void fn_00516550(int); };
extern int g_00551d78;

void S1::fn_00516550(int p1)
{
L00516550:
    if (!p1) {
        goto L00516570;
    }
L0051655b:
    this->fn_00516360(p1 + 4);
    this->f0 = (int)&g_00551d78;
    return;
L00516570:
    this->fn_00516360(0);
    this->f0 = (int)&g_00551d78;
    return;
}
