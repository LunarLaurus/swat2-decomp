// 0x00522300 OPEN flags=/O2 size=101
// OPEN: DIFFERENT size differs: the object's function "?fn_00522300@S1@@QAEXXZ" is 48 bytes, declared 101; DISTANCE order=18 size=53 slots=0 regs_local=6 regs_eval=0 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[70]; int f11c; int unk120[15]; unsigned char f15c; unsigned char f15d; unsigned char f15e; int fn_00442580(void); void fn_00522300(void); };
extern int g_00552630;
int fn_00527776(void);

void S1::fn_00522300(void)
{
L00522300:
    this->fn_00442580();
    fn_00527776();
    this->f0 = (int)&g_00552630;
    this->f11c = 0;
    this->f15c = 0;
    this->f15d = 0;
    this->f15e = 0;
    return;
}
