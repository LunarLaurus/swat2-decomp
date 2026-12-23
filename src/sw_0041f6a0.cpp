// 0x0041f6a0 MATCH flags=/O2 size=39
extern int g_00543760;
extern int g_00543758;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043bf80(int, int);
    S* fn_0041f6a0(int p0, int p1);
};

S* S::fn_0041f6a0(int p0, int p1)
{
    fn_0043bf80(p0, p1);
    f_00 = &g_00543760;
    f_04 = &g_00543758;
    return this;
}
