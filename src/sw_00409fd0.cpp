// 0x00409fd0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00409fd0(void); int fn_0043f110(void); };
extern int g_00542190;

int S1::fn_00409fd0(void)
{
    this->f0 = (int)&g_00542190;
    return this->fn_0043f110();
}
