// 0x00423ba0 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_00423ba0(void); int fn_0043edd0(void); };
extern int g_00543dd0;
extern int g_00543dd8;

int S1::fn_00423ba0(void)
{
    this->f0 = (int)&g_00543dd8;
    this->f4 = (int)&g_00543dd0;
    return this->fn_0043edd0();
}
