// 0x004e86f0 MATCH flags=/O2 size=18
extern int g_0054f178;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e86f0();
};

S* S::fn_004e86f0()
{
    fn_004ffad0();
    f_00 = &g_0054f178;
    return this;
}
