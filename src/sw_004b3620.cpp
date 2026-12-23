// 0x004b3620 MATCH flags=/O2 size=18
extern int g_0054d330;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b3620();
};

S* S::fn_004b3620()
{
    fn_00472f20();
    f_00 = &g_0054d330;
    return this;
}
