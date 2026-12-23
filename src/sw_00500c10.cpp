// 0x00500c10 MATCH flags=/O2 size=20
extern int g_005506e8;

struct S
{
    int* f_00;
    void fn_005278cc(int);
    S* fn_00500c10();
};

S* S::fn_00500c10()
{
    fn_005278cc(10);
    f_00 = &g_005506e8;
    return this;
}
