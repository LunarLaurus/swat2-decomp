// 0x0046f7a0 MATCH flags=/O2 size=18
extern int g_00549120;

struct S
{
    int* f_00;
    void fn_00522300();
    S* fn_0046f7a0();
};

S* S::fn_0046f7a0()
{
    fn_00522300();
    f_00 = &g_00549120;
    return this;
}
