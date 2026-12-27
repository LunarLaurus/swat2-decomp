// 0x0041bab0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0041bab0(void); int fn_0043f110(void); };
extern int g_00543300;

int S1::fn_0041bab0(void)
{
    this->f0 = (int)&g_00543300;
    return this->fn_0043f110();
}
