// 0x005211b0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_005164f0(void); int fn_005211b0(void); };
extern int g_00552578;

int S1::fn_005211b0(void)
{
    this->f0 = (int)&g_00552578;
    return this->fn_005164f0();
}
