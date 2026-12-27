// 0x0042c040 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0042c040(void); int fn_0043f110(void); };
extern int g_00544468;

int S1::fn_0042c040(void)
{
    this->f0 = (int)&g_00544468;
    return this->fn_0043f110();
}
