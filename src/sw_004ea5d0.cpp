// 0x004ea5d0 MATCH flags=/O2 size=18
extern int g_0054f3f8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004ea5d0();
};

S* S::fn_004ea5d0()
{
    fn_004ffad0();
    f_00 = &g_0054f3f8;
    return this;
}
