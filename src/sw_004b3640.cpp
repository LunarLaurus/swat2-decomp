// 0x004b3640 MATCH flags=/O2 size=18
extern int g_0054d348;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b3640();
};

S* S::fn_004b3640()
{
    fn_00472f20();
    f_00 = &g_0054d348;
    return this;
}
