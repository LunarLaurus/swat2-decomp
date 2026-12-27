// 0x0043b390 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0043b390(void); int fn_005164f0(void); };
extern int g_00545c30;

int S1::fn_0043b390(void)
{
    this->f0 = (int)&g_00545c30;
    return this->fn_005164f0();
}
