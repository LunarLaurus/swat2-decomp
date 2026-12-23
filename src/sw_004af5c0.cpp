// 0x004af5c0 MATCH flags=/O2 size=18
extern int g_0054c718;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004af5c0();
};

S* S::fn_004af5c0()
{
    fn_00472f20();
    f_00 = &g_0054c718;
    return this;
}
