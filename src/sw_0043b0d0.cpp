// 0x0043b0d0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0043b0d0(void); int fn_005164f0(void); };
extern int g_00545b68;

int S1::fn_0043b0d0(void)
{
    this->f0 = (int)&g_00545b68;
    return this->fn_005164f0();
}
