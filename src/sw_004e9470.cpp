// 0x004e9470 MATCH flags=/O2 size=18
extern int g_0054f2d8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e9470();
};

S* S::fn_004e9470()
{
    fn_004ffad0();
    f_00 = &g_0054f2d8;
    return this;
}
