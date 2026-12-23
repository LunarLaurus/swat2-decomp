// 0x004756d0 MATCH flags=/O2 size=18
extern int g_00549670;

struct S
{
    int* f_00;
    void fn_00473a80();
    S* fn_004756d0();
};

S* S::fn_004756d0()
{
    fn_00473a80();
    f_00 = &g_00549670;
    return this;
}
