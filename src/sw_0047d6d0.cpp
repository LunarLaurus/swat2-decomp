// 0x0047d6d0 MATCH flags=/O2 size=18
extern int g_00549d48;

struct S
{
    int* f_00;
    void fn_0047d3c0();
    S* fn_0047d6d0();
};

S* S::fn_0047d6d0()
{
    fn_0047d3c0();
    f_00 = &g_00549d48;
    return this;
}
