// 0x004eae80 MATCH flags=/O2 size=18
extern int g_0054f478;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004eae80();
};

S* S::fn_004eae80()
{
    fn_004ffad0();
    f_00 = &g_0054f478;
    return this;
}
