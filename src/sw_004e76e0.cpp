// 0x004e76e0 MATCH flags=/O2 size=18
extern int g_0054f078;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e76e0();
};

S* S::fn_004e76e0()
{
    fn_004ffad0();
    f_00 = &g_0054f078;
    return this;
}
