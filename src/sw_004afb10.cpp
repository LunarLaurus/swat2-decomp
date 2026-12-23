// 0x004afb10 MATCH flags=/O2 size=18
extern int g_0054c820;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004afb10();
};

S* S::fn_004afb10()
{
    fn_00472f20();
    f_00 = &g_0054c820;
    return this;
}
