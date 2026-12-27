// 0x004e8ef0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004e8ef0(void); int fn_004ffb60(void); };
extern int g_0054f218;

int S1::fn_004e8ef0(void)
{
    this->f0 = (int)&g_0054f218;
    return this->fn_004ffb60();
}
