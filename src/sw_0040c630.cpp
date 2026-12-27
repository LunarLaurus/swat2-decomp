// 0x0040c630 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0040c630(void); int fn_0043edd0(void); };
extern int g_005422b4;
extern int g_005422b8;

int S1::fn_0040c630(void)
{
    this->f0 = (int)&g_005422b8;
    this->f4 = (int)&g_005422b4;
    return this->fn_0043edd0();
}
