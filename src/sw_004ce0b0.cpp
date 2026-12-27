// 0x004ce0b0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0043f110(void); int fn_004ce0b0(void); };
extern int g_00542c00;

int S1::fn_004ce0b0(void)
{
    this->f0 = (int)&g_00542c00;
    return this->fn_0043f110();
}
