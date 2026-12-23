// 0x004b0770 MATCH flags=/O2 size=18
extern int g_0054ca60;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b0770();
};

S* S::fn_004b0770()
{
    fn_00472f20();
    f_00 = &g_0054ca60;
    return this;
}
