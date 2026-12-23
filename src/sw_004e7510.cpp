// 0x004e7510 MATCH flags=/O2 size=18
extern int g_0054f058;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e7510();
};

S* S::fn_004e7510()
{
    fn_004ffad0();
    f_00 = &g_0054f058;
    return this;
}
