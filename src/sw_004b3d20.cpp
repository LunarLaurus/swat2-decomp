// 0x004b3d20 MATCH flags=/O2 size=18
extern int g_0054d4f8;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b3d20();
};

S* S::fn_004b3d20()
{
    fn_00472f20();
    f_00 = &g_0054d4f8;
    return this;
}
