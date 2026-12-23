// 0x00503510 MATCH flags=/O2 size=25
extern int g_005509c0;

struct S
{
    int* f_00;
    void fn_00522270(int);
    S* fn_00503510(int p0);
};

S* S::fn_00503510(int p0)
{
    fn_00522270(p0);
    f_00 = &g_005509c0;
    return this;
}
