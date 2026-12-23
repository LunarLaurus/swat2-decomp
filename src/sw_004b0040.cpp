// 0x004b0040 MATCH flags=/O2 size=18
extern int g_0054c940;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b0040();
};

S* S::fn_004b0040()
{
    fn_00472f20();
    f_00 = &g_0054c940;
    return this;
}
