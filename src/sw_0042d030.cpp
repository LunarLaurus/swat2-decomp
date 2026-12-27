// 0x0042d030 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0042d030(void); int fn_0043f2b0(void); };
extern int g_005445f8;

int S1::fn_0042d030(void)
{
    this->f0 = (int)&g_005445f8;
    return this->fn_0043f2b0();
}
