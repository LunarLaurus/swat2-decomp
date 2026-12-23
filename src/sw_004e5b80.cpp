// 0x004e5b80 MATCH flags=/O2 size=18
extern int g_0054ee78;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e5b80();
};

S* S::fn_004e5b80()
{
    fn_004ffad0();
    f_00 = &g_0054ee78;
    return this;
}
