// 0x004f1a80 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004f1a80(void); int fn_004ffb60(void); };
extern int g_0054fd90;

int S1::fn_004f1a80(void)
{
    this->f0 = (int)&g_0054fd90;
    return this->fn_004ffb60();
}
