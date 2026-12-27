// 0x00434350 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00434350(void); int fn_005164f0(void); };
extern int g_00545550;

int S1::fn_00434350(void)
{
    this->f0 = (int)&g_00545550;
    return this->fn_005164f0();
}
