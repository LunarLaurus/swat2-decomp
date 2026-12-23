// 0x00474120 MATCH flags=/O2 size=18
extern int g_005495f0;

struct S
{
    int* f_00;
    void fn_00473a80();
    S* fn_00474120();
};

S* S::fn_00474120()
{
    fn_00473a80();
    f_00 = &g_005495f0;
    return this;
}
