// 0x0041f310 MATCH flags=/O2 size=44
extern int g_005436c0;
extern int g_005436b8;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043c770(int, int, int);
    S* fn_0041f310(int p0, int p1, int p2);
};

S* S::fn_0041f310(int p0, int p1, int p2)
{
    fn_0043c770(p0, p1, p2);
    f_00 = &g_005436c0;
    f_04 = &g_005436b8;
    return this;
}
