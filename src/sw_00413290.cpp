// 0x00413290 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00413290(void); int fn_005164f0(void); };
extern int g_00542928;

int S1::fn_00413290(void)
{
    this->f0 = (int)&g_00542928;
    return this->fn_005164f0();
}
