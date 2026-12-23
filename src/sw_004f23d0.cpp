// 0x004f23d0 MATCH flags=/O2 size=18
extern int g_0054fe30;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004f23d0();
};

S* S::fn_004f23d0()
{
    fn_004ffad0();
    f_00 = &g_0054fe30;
    return this;
}
