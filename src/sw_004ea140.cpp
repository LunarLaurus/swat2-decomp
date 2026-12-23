// 0x004ea140 MATCH flags=/O2 size=18
extern int g_0054f3b8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004ea140();
};

S* S::fn_004ea140()
{
    fn_004ffad0();
    f_00 = &g_0054f3b8;
    return this;
}
