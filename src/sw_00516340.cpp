// 0x00516340 MATCH flags=/O2 size=25
extern int g_00551d28;

struct S
{
    int* f_00;
    char pad_04[16];
    int f_14;
    void fn_0043f020();
    S* fn_00516340();
};

S* S::fn_00516340()
{
    fn_0043f020();
    f_14 = 0;
    f_00 = &g_00551d28;
    return this;
}
