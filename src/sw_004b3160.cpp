// 0x004b3160 MATCH flags=/O2 size=18
extern int g_0054d210;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b3160();
};

S* S::fn_004b3160()
{
    fn_00472f20();
    f_00 = &g_0054d210;
    return this;
}
