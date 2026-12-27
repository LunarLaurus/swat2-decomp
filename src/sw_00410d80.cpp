// 0x00410d80 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00410d80(void); int fn_00500ac0(void); };
extern int g_005425f0;

int S1::fn_00410d80(void)
{
    this->f0 = (int)&g_005425f0;
    return this->fn_00500ac0();
}
