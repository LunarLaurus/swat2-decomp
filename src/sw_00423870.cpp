// 0x00423870 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_00423870(void); int fn_0043edd0(void); };
extern int g_00543da8;
extern int g_00543db0;

int S1::fn_00423870(void)
{
    this->f0 = (int)&g_00543db0;
    this->f4 = (int)&g_00543da8;
    return this->fn_0043edd0();
}
