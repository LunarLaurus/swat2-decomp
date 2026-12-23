// 0x004407f0 MATCH flags=/O2 size=37
extern int g_00546350;

struct S
{
    int* f_00;
    void fn_004ce9d0(int, int, int);
    S* fn_004407f0(int p0, int p1, int p2);
};

S* S::fn_004407f0(int p0, int p1, int p2)
{
    fn_004ce9d0(p0, p1, p2);
    f_00 = &g_00546350;
    return this;
}
