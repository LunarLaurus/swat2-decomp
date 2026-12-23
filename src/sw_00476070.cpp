// 0x00476070 MATCH flags=/O2 size=37
extern int g_00549690;

struct S
{
    int* f_00;
    void fn_00473aa0(int, int, int);
    S* fn_00476070(int p0, int p1, int p2);
};

S* S::fn_00476070(int p0, int p1, int p2)
{
    fn_00473aa0(p0, p1, p2);
    f_00 = &g_00549690;
    return this;
}
