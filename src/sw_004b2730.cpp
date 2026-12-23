// 0x004b2730 MATCH flags=/O2 size=18
extern int g_0054cfe8;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b2730();
};

S* S::fn_004b2730()
{
    fn_00472f20();
    f_00 = &g_0054cfe8;
    return this;
}
