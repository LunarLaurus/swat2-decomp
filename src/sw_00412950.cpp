// 0x00412950 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00412950(void); int fn_0043f2b0(void); };
extern int g_005428b0;

int S1::fn_00412950(void)
{
    this->f0 = (int)&g_005428b0;
    return this->fn_0043f2b0();
}
