// 0x004e8340 MATCH flags=/O2 size=18
extern int g_0054f138;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e8340();
};

S* S::fn_004e8340()
{
    fn_004ffad0();
    f_00 = &g_0054f138;
    return this;
}
