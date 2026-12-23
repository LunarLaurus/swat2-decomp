// 0x004e8eb0 MATCH flags=/O2 size=18
extern int g_0054f218;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e8eb0();
};

S* S::fn_004e8eb0()
{
    fn_004ffad0();
    f_00 = &g_0054f218;
    return this;
}
