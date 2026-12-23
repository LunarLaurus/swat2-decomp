// 0x00421a70 MATCH flags=/O2 size=32
extern int g_00543b28;
extern int g_00543b20;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043eda0(int);
    S* fn_00421a70(int p0);
};

S* S::fn_00421a70(int p0)
{
    fn_0043eda0(p0);
    f_00 = &g_00543b28;
    f_04 = &g_00543b20;
    return this;
}
