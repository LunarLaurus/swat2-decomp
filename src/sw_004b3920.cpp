// 0x004b3920 MATCH flags=/O2 size=18
extern int g_0054d420;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b3920();
};

S* S::fn_004b3920()
{
    fn_00472f20();
    f_00 = &g_0054d420;
    return this;
}
