// 0x0041f6d0 MATCH flags=/O2 size=54
extern int g_00543760;
extern int g_00543758;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043c050(int, int, int, int, int);
    S* fn_0041f6d0(int p0, int p1, int p2, int p3, int p4);
};

S* S::fn_0041f6d0(int p0, int p1, int p2, int p3, int p4)
{
    fn_0043c050(p0, p1, p2, p3, p4);
    f_00 = &g_00543760;
    f_04 = &g_00543758;
    return this;
}
