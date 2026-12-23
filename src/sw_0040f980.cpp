// 0x0040f980 MATCH flags=/O2 size=25
extern int g_005424d0;

struct S
{
    int* f_00;
    void fn_0043f0a0(int);
    S* fn_0040f980(int p0);
};

S* S::fn_0040f980(int p0)
{
    fn_0043f0a0(p0);
    f_00 = &g_005424d0;
    return this;
}
