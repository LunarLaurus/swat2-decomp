// 0x00427f30 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_00427f30(void); int fn_0043edd0(void); };
extern int g_005440b8;
extern int g_005440c0;

int S1::fn_00427f30(void)
{
    this->f0 = (int)&g_005440c0;
    this->f4 = (int)&g_005440b8;
    return this->fn_0043edd0();
}
