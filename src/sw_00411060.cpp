// 0x00411060 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00411060(void); int fn_00500ac0(void); };
extern int g_00542638;

int S1::fn_00411060(void)
{
    this->f0 = (int)&g_00542638;
    return this->fn_00500ac0();
}
