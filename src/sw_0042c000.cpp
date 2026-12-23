// 0x0042c000 MATCH flags=/O2 size=25
extern int g_00544468;

struct S
{
    int* f_00;
    void fn_0043f0a0(int);
    S* fn_0042c000(int p0);
};

S* S::fn_0042c000(int p0)
{
    fn_0043f0a0(p0);
    f_00 = &g_00544468;
    return this;
}
