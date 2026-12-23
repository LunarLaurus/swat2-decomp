// 0x00440b90 MATCH flags=/O2 size=18
extern int g_005463b0;

struct S
{
    int* f_00;
    void fn_00516340();
    S* fn_00440b90();
};

S* S::fn_00440b90()
{
    fn_00516340();
    f_00 = &g_005463b0;
    return this;
}
