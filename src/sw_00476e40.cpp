// 0x00476e40 MATCH flags=/O2 size=25
extern int g_005496b0;

struct S
{
    int* f_00;
    void fn_00522270(int);
    S* fn_00476e40(int p0);
};

S* S::fn_00476e40(int p0)
{
    fn_00522270(p0);
    f_00 = &g_005496b0;
    return this;
}
