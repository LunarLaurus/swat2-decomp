// 0x004eb530 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004eb530(void); int fn_004ffb60(void); };
extern int g_0054f4f8;

int S1::fn_004eb530(void)
{
    this->f0 = (int)&g_0054f4f8;
    return this->fn_004ffb60();
}
