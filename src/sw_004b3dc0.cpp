// 0x004b3dc0 MATCH flags=/O2 size=18
extern int g_0054d528;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b3dc0();
};

S* S::fn_004b3dc0()
{
    fn_00472f20();
    f_00 = &g_0054d528;
    return this;
}
