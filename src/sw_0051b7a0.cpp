// 0x0051b7a0 MATCH flags=/O2 size=18
extern int g_00552158;

struct S
{
    int* f_00;
    void fn_005275fc();
    S* fn_0051b7a0();
};

S* S::fn_0051b7a0()
{
    fn_005275fc();
    f_00 = &g_00552158;
    return this;
}
