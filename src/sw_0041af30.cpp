// 0x0041af30 MATCH flags=/O2 size=54
extern int g_005432a0;
extern int g_00543298;

struct S
{
    int* f_00;
    int* f_04;
    void fn_00411710(int, int, int, int, int);
    S* fn_0041af30(int p0, int p1, int p2, int p3, int p4);
};

S* S::fn_0041af30(int p0, int p1, int p2, int p3, int p4)
{
    fn_00411710(p0, p1, p2, p3, p4);
    f_00 = &g_005432a0;
    f_04 = &g_00543298;
    return this;
}
