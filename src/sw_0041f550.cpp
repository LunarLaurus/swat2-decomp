// 0x0041f550 MATCH flags=/O2 size=32
extern int g_00543738;
extern int g_00543734;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043cd30(int);
    S* fn_0041f550(int p0);
};

S* S::fn_0041f550(int p0)
{
    fn_0043cd30(p0);
    f_00 = &g_00543738;
    f_04 = &g_00543734;
    return this;
}
