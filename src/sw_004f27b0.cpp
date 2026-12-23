// 0x004f27b0 MATCH flags=/O2 size=18
extern int g_0054fe50;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004f27b0();
};

S* S::fn_004f27b0()
{
    fn_004ffad0();
    f_00 = &g_0054fe50;
    return this;
}
