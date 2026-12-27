// 0x0042d2c0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0042d2c0(void); int fn_0043f2b0(void); };
extern int g_00544620;

int S1::fn_0042d2c0(void)
{
    this->f0 = (int)&g_00544620;
    return this->fn_0043f2b0();
}
