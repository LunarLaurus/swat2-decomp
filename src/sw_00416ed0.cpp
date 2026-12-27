// 0x00416ed0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00416ed0(void); int fn_005164f0(void); };
extern int g_00542e28;

int S1::fn_00416ed0(void)
{
    this->f0 = (int)&g_00542e28;
    return this->fn_005164f0();
}
