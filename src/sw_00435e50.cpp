// 0x00435e50 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00435e50(void); int fn_005164f0(void); };
extern int g_005456b8;

int S1::fn_00435e50(void)
{
    this->f0 = (int)&g_005456b8;
    return this->fn_005164f0();
}
