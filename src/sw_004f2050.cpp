// 0x004f2050 MATCH flags=/O2 size=18
extern int g_0054fdf0;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004f2050();
};

S* S::fn_004f2050()
{
    fn_004ffad0();
    f_00 = &g_0054fdf0;
    return this;
}
