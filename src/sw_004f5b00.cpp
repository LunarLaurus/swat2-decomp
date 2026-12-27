// 0x004f5b00 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004f5b00(void); int fn_004ffb60(void); };
extern int g_00550290;

int S1::fn_004f5b00(void)
{
    this->f0 = (int)&g_00550290;
    return this->fn_004ffb60();
}
