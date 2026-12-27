// 0x004797a0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00442790(void); int fn_004797a0(void); };
extern int g_00549978;

int S1::fn_004797a0(void)
{
    this->f0 = (int)&g_00549978;
    return this->fn_00442790();
}
