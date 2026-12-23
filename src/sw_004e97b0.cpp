// 0x004e97b0 MATCH flags=/O2 size=18
extern int g_0054f318;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e97b0();
};

S* S::fn_004e97b0()
{
    fn_004ffad0();
    f_00 = &g_0054f318;
    return this;
}
