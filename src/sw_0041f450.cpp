// 0x0041f450 MATCH flags=/O2 size=66
extern int g_00543710;
extern int g_00543708;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043c330(int, int, int, int, int, int, int, int);
    S* fn_0041f450(int p0, int p1, int p2, int p3, int p4, int p5, int p6);
};

S* S::fn_0041f450(int p0, int p1, int p2, int p3, int p4, int p5, int p6)
{
    fn_0043c330(p0, p1, p2, p3, p4, p5, p6, 1);
    f_00 = &g_00543710;
    f_04 = &g_00543708;
    return this;
}
