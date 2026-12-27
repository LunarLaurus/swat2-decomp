// 0x0042d600 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0042d600(void); int fn_005164f0(void); };
extern int g_00544670;

int S1::fn_0042d600(void)
{
    this->f0 = (int)&g_00544670;
    return this->fn_005164f0();
}
