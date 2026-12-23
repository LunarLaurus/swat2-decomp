// 0x004eaa90 MATCH flags=/O2 size=18
extern int g_0054f438;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004eaa90();
};

S* S::fn_004eaa90()
{
    fn_004ffad0();
    f_00 = &g_0054f438;
    return this;
}
