// 0x00415640 MATCH flags=/O2 size=32
extern int g_00542c30;
extern int g_00542c2c;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043eda0(int);
    S* fn_00415640(int p0);
};

S* S::fn_00415640(int p0)
{
    fn_0043eda0(p0);
    f_00 = &g_00542c30;
    f_04 = &g_00542c2c;
    return this;
}
