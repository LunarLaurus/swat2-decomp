// 0x004e6b80 MATCH flags=/O2 size=18
extern int g_0054efb8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e6b80();
};

S* S::fn_004e6b80()
{
    fn_004ffad0();
    f_00 = &g_0054efb8;
    return this;
}
