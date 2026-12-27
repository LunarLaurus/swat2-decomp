// 0x004ed1e0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004ed1e0(void); int fn_004ffb60(void); };
extern int g_0054f7d8;

int S1::fn_004ed1e0(void)
{
    this->f0 = (int)&g_0054f7d8;
    return this->fn_004ffb60();
}
