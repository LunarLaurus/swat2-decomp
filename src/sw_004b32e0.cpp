// 0x004b32e0 MATCH flags=/O2 size=18
extern int g_0054d270;

struct S
{
    int* f_00;
    void fn_00472f20();
    S* fn_004b32e0();
};

S* S::fn_004b32e0()
{
    fn_00472f20();
    f_00 = &g_0054d270;
    return this;
}
