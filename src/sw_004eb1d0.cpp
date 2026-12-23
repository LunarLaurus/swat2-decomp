// 0x004eb1d0 MATCH flags=/O2 size=18
extern int g_0054f4d8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004eb1d0();
};

S* S::fn_004eb1d0()
{
    fn_004ffad0();
    f_00 = &g_0054f4d8;
    return this;
}
