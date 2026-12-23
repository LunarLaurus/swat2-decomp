// 0x0048e6f0 MATCH flags=/O2 size=25
extern int g_0054b6a0;

struct S
{
    int* f_00;
    void fn_00442690(int);
    S* fn_0048e6f0(int p0);
};

S* S::fn_0048e6f0(int p0)
{
    fn_00442690(p0);
    f_00 = &g_0054b6a0;
    return this;
}
