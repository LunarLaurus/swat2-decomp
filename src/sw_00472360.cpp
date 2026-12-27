// 0x00472360 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00442790(void); int fn_00472360(void); };
extern int g_00549388;

int S1::fn_00472360(void)
{
    this->f0 = (int)&g_00549388;
    return this->fn_00442790();
}
