// 0x00476e00 MATCH flags=/O2 size=18
extern int g_005496b0;

struct S
{
    int* f_00;
    void fn_00522300();
    S* fn_00476e00();
};

S* S::fn_00476e00()
{
    fn_00522300();
    f_00 = &g_005496b0;
    return this;
}
