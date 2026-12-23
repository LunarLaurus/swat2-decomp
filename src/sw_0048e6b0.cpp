// 0x0048e6b0 MATCH flags=/O2 size=18
extern int g_0054b6a0;

struct S
{
    int* f_00;
    void fn_00442580();
    S* fn_0048e6b0();
};

S* S::fn_0048e6b0()
{
    fn_00442580();
    f_00 = &g_0054b6a0;
    return this;
}
