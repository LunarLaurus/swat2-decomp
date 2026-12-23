// 0x004f2280 MATCH flags=/O2 size=18
extern int g_0054fe10;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004f2280();
};

S* S::fn_004f2280()
{
    fn_004ffad0();
    f_00 = &g_0054fe10;
    return this;
}
