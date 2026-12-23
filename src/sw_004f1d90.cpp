// 0x004f1d90 MATCH flags=/O2 size=18
extern int g_0054fdd0;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004f1d90();
};

S* S::fn_004f1d90()
{
    fn_004ffad0();
    f_00 = &g_0054fdd0;
    return this;
}
