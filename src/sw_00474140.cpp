// 0x00474140 MATCH flags=/O2 size=37
extern int g_005495f0;

struct S
{
    int* f_00;
    void fn_00473aa0(int, int, int);
    S* fn_00474140(int p0, int p1, int p2);
};

S* S::fn_00474140(int p0, int p1, int p2)
{
    fn_00473aa0(p0, p1, p2);
    f_00 = &g_005495f0;
    return this;
}
