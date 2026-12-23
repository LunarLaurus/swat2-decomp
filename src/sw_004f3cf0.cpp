// 0x004f3cf0 MATCH flags=/O2 size=18
extern int g_00550010;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004f3cf0();
};

S* S::fn_004f3cf0()
{
    fn_004ffad0();
    f_00 = &g_00550010;
    return this;
}
