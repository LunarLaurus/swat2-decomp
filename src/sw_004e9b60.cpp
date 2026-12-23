// 0x004e9b60 MATCH flags=/O2 size=18
extern int g_0054f378;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e9b60();
};

S* S::fn_004e9b60()
{
    fn_004ffad0();
    f_00 = &g_0054f378;
    return this;
}
