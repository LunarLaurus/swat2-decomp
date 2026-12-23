// 0x0041eaa0 MATCH flags=/O2 size=32
extern int g_00543620;
extern int g_00543618;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043c960(int);
    S* fn_0041eaa0(int p0);
};

S* S::fn_0041eaa0(int p0)
{
    fn_0043c960(p0);
    f_00 = &g_00543620;
    f_04 = &g_00543618;
    return this;
}
