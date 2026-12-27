// 0x004cbe00 OPEN flags=/O2 size=61
// OPEN: DIFFERENT size differs: the object's function "?fn_004cbe00@S1@@QAEHXZ" is 48 bytes, declared 61; DISTANCE order=17 size=13 slots=0 regs_local=2 regs_eval=1 bytes=21
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int fn_004cb060(void); int fn_004cbe00(void); };
int fn_00527890(void);
int fn_00527ba8(void);

int S1::fn_004cbe00(void)
{
    int v0;

    fn_00527890();
    fn_00527ba8();
    fn_00527ba8();
    v0 = this->fn_004cb060();
    fn_00527890();
    fn_00527ba8();
    return v0;
}
