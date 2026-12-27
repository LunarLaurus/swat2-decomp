// 0x00439050 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00439050(void); int fn_0043f110(void); };
extern int g_005459a0;

int S1::fn_00439050(void)
{
    this->f0 = (int)&g_005459a0;
    return this->fn_0043f110();
}
