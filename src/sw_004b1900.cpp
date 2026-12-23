// 0x004b1900 MATCH flags=/O2 size=18
extern int g_0054cd78;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b1900();
};

S* S::fn_004b1900()
{
    fn_00472f20();
    f_00 = &g_0054cd78;
    return this;
}
