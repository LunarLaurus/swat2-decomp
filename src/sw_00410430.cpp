// 0x00410430 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_00410430(void); int fn_0043edd0(void); };
extern int g_00542598;
extern int g_005425a0;

int S1::fn_00410430(void)
{
    this->f0 = (int)&g_005425a0;
    this->f4 = (int)&g_00542598;
    return this->fn_0043edd0();
}
