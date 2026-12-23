// 0x004ea810 MATCH flags=/O2 size=18
extern int g_0054f418;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004ea810();
};

S* S::fn_004ea810()
{
    fn_004ffad0();
    f_00 = &g_0054f418;
    return this;
}
