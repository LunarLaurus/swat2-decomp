// 0x004cc540 MATCH flags=/O2 size=18
extern int g_0054e2d8;

struct S
{
    int* f_00;
    void fn_004caf70();
    S* fn_004cc540();
};

S* S::fn_004cc540()
{
    fn_004caf70();
    f_00 = &g_0054e2d8;
    return this;
}
