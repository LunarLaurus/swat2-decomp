// 0x004e98e0 MATCH flags=/O2 size=18
extern int g_0054f338;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e98e0();
};

S* S::fn_004e98e0()
{
    fn_004ffad0();
    f_00 = &g_0054f338;
    return this;
}
