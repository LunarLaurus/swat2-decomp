// 0x0041fa50 MATCH flags=/O2 size=32
extern int g_005437d0;

struct S
{
    int* f_00;
    void fn_0043f290(int, int);
    S* fn_0041fa50(int p0, int p1);
};

S* S::fn_0041fa50(int p0, int p1)
{
    fn_0043f290(p0, p1);
    f_00 = &g_005437d0;
    return this;
}
