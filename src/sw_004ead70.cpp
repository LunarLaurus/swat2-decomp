// 0x004ead70 MATCH flags=/O2 size=18
extern int g_0054f458;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004ead70();
};

S* S::fn_004ead70()
{
    fn_004ffad0();
    f_00 = &g_0054f458;
    return this;
}
