// 0x0048f170 OPEN flags=/O2 size=82
// OPEN: DIFFERENT size differs: the object's function "?fn_0048f170@S1@@QAEXXZ" is 32 bytes, declared 82; DISTANCE order=12 size=50 slots=0 regs_local=1 regs_eval=0 bytes=20
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[79]; int f140; void fn_0048f170(void); int fn_005252d0(void); };
extern int g_0054b900;
int fn_005272b0(int);

void S1::fn_0048f170(void)
{
    this->fn_005252d0();
    this->f0 = (int)&g_0054b900;
    this->f140 = fn_005272b0(8);
}
