// 0x0048a0c0 MATCH flags=/O2 size=18
extern int g_0054abc0;

struct S
{
    int* f_00;
    void fn_0052782a();
    S* fn_0048a0c0();
};

S* S::fn_0048a0c0()
{
    fn_0052782a();
    f_00 = &g_0054abc0;
    return this;
}
