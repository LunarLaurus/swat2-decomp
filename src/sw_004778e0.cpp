// 0x004778e0 MATCH flags=/O2 size=20
extern int g_00549768;

struct S
{
    int* f_00;
    void fn_005278cc(int);
    S* fn_004778e0();
};

S* S::fn_004778e0()
{
    fn_005278cc(10);
    f_00 = &g_00549768;
    return this;
}
