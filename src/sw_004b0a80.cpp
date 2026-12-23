// 0x004b0a80 MATCH flags=/O2 size=18
extern int g_0054cb08;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b0a80();
};

S* S::fn_004b0a80()
{
    fn_00472f20();
    f_00 = &g_0054cb08;
    return this;
}
