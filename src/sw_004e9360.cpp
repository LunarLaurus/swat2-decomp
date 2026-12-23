// 0x004e9360 MATCH flags=/O2 size=18
extern int g_0054f2b8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e9360();
};

S* S::fn_004e9360()
{
    fn_004ffad0();
    f_00 = &g_0054f2b8;
    return this;
}
