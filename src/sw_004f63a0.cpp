// 0x004f63a0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004f63a0(void); int fn_004ffb60(void); };
extern int g_00550390;

int S1::fn_004f63a0(void)
{
    this->f0 = (int)&g_00550390;
    return this->fn_004ffb60();
}
