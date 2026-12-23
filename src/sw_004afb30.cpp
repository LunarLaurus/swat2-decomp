// 0x004afb30 MATCH flags=/O2 size=18
extern int g_0054c838;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004afb30();
};

S* S::fn_004afb30()
{
    fn_00472f20();
    f_00 = &g_0054c838;
    return this;
}
