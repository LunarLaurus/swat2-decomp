// 0x00476040 MATCH flags=/O2 size=18
extern int g_00549690;

struct S
{
    int* f_00;
    void fn_00473a80();
    S* fn_00476040();
};

S* S::fn_00476040()
{
    fn_00473a80();
    f_00 = &g_00549690;
    return this;
}
