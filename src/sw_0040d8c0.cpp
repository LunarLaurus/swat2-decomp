// 0x0040d8c0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0040d8c0(void); int fn_0043f110(void); };
extern int g_005423d8;

int S1::fn_0040d8c0(void)
{
    this->f0 = (int)&g_005423d8;
    return this->fn_0043f110();
}
