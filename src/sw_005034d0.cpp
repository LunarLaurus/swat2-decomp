// 0x005034d0 MATCH flags=/O2 size=18
extern int g_005509c0;

struct S
{
    int* f_00;
    void fn_00522300();
    S* fn_005034d0();
};

S* S::fn_005034d0()
{
    fn_00522300();
    f_00 = &g_005509c0;
    return this;
}
