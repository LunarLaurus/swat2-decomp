// 0x004f3e00 MATCH flags=/O2 size=18
extern int g_00550030;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004f3e00();
};

S* S::fn_004f3e00()
{
    fn_004ffad0();
    f_00 = &g_00550030;
    return this;
}
