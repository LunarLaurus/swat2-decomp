// 0x004f7bb0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004f7bb0(void); int fn_004ffb60(void); };
extern int g_00550558;

int S1::fn_004f7bb0(void)
{
    this->f0 = (int)&g_00550558;
    return this->fn_004ffb60();
}
