// 0x0040d340 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0040d340(void); int fn_0043f110(void); };
extern int g_00542360;

int S1::fn_0040d340(void)
{
    this->f0 = (int)&g_00542360;
    return this->fn_0043f110();
}
