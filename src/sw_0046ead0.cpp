// 0x0046ead0 MATCH flags=/O2 size=30
extern int g_00548c38;

struct S
{
    int* f_00;
    void fn_005049a0(int, int);
    S* fn_0046ead0(int p0);
};

S* S::fn_0046ead0(int p0)
{
    fn_005049a0(614, p0);
    f_00 = &g_00548c38;
    return this;
}
