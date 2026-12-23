// 0x0046f7f0 MATCH flags=/O2 size=25
extern int g_00549120;

struct S
{
    int* f_00;
    void fn_00522270(int);
    S* fn_0046f7f0(int p0);
};

S* S::fn_0046f7f0(int p0)
{
    fn_00522270(p0);
    f_00 = &g_00549120;
    return this;
}
