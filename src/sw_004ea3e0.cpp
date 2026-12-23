// 0x004ea3e0 MATCH flags=/O2 size=18
extern int g_0054f3d8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004ea3e0();
};

S* S::fn_004ea3e0()
{
    fn_004ffad0();
    f_00 = &g_0054f3d8;
    return this;
}
