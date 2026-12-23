// 0x004b2ff0 MATCH flags=/O2 size=18
extern int g_0054d198;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b2ff0();
};

S* S::fn_004b2ff0()
{
    fn_00472f20();
    f_00 = &g_0054d198;
    return this;
}
