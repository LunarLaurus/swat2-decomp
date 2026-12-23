// 0x004b1920 MATCH flags=/O2 size=18
extern int g_0054cd90;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b1920();
};

S* S::fn_004b1920()
{
    fn_00472f20();
    f_00 = &g_0054cd90;
    return this;
}
