// 0x0048e710 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00442790(void); int fn_0048e710(void); };
extern int g_0054b6a0;

int S1::fn_0048e710(void)
{
    this->f0 = (int)&g_0054b6a0;
    return this->fn_00442790();
}
