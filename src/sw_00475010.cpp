// 0x00475010 MATCH flags=/O2 size=18
extern int g_00549650;

struct S
{
    int* f_00;
    void fn_00473a80();
    S* fn_00475010();
};

S* S::fn_00475010()
{
    fn_00473a80();
    f_00 = &g_00549650;
    return this;
}
