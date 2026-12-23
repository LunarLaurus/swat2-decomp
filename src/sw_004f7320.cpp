// 0x004f7320 MATCH flags=/O2 size=18
extern int g_00550498;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004f7320();
};

S* S::fn_004f7320()
{
    fn_004ffad0();
    f_00 = &g_00550498;
    return this;
}
