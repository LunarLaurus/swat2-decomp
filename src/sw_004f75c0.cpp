// 0x004f75c0 MATCH flags=/O2 size=18
extern int g_005504d8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004f75c0();
};

S* S::fn_004f75c0()
{
    fn_004ffad0();
    f_00 = &g_005504d8;
    return this;
}
