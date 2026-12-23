// 0x004756f0 MATCH flags=/O2 size=37
extern int g_00549670;

struct S
{
    int* f_00;
    void fn_00473aa0(int, int, int);
    S* fn_004756f0(int p0, int p1, int p2);
};

S* S::fn_004756f0(int p0, int p1, int p2)
{
    fn_00473aa0(p0, p1, p2);
    f_00 = &g_00549670;
    return this;
}
