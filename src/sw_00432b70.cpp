// 0x00432b70 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00432b70(void); int fn_0043f110(void); };
extern int g_005449e0;

int S1::fn_00432b70(void)
{
    this->f0 = (int)&g_005449e0;
    return this->fn_0043f110();
}
