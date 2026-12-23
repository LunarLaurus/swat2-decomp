// 0x004b1490 MATCH flags=/O2 size=18
extern int g_0054cca0;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b1490();
};

S* S::fn_004b1490()
{
    fn_00472f20();
    f_00 = &g_0054cca0;
    return this;
}
