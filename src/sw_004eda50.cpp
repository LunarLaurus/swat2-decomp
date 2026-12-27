// 0x004eda50 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004eda50(void); int fn_004ffb60(void); };
extern int g_0054f898;

int S1::fn_004eda50(void)
{
    this->f0 = (int)&g_0054f898;
    return this->fn_004ffb60();
}
