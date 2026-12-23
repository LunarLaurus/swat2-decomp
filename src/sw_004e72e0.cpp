// 0x004e72e0 MATCH flags=/O2 size=18
extern int g_0054f038;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e72e0();
};

S* S::fn_004e72e0()
{
    fn_004ffad0();
    f_00 = &g_0054f038;
    return this;
}
