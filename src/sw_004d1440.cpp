// 0x004d1440 MATCH flags=/O2 size=25
extern int g_0054e628;

struct S
{
    int* f_00;
    void fn_004d0f70(int);
    S* fn_004d1440(int p0);
};

S* S::fn_004d1440(int p0)
{
    fn_004d0f70(p0);
    f_00 = &g_0054e628;
    return this;
}
