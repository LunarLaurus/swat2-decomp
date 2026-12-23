// 0x004f3280 MATCH flags=/O2 size=18
extern int g_0054ff70;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004f3280();
};

S* S::fn_004f3280()
{
    fn_004ffad0();
    f_00 = &g_0054ff70;
    return this;
}
