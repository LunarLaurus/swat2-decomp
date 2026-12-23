// 0x0043ce80 MATCH flags=/O2 size=32
extern int g_00545d48;

struct S
{
    int* f_00;
    void fn_0043f290(int, int);
    S* fn_0043ce80(int p0, int p1);
};

S* S::fn_0043ce80(int p0, int p1)
{
    fn_0043f290(p0, p1);
    f_00 = &g_00545d48;
    return this;
}
