// 0x0046c460 MATCH flags=/O2 size=18
extern int g_00548288;

struct S
{
    int* f_00;
    void fn_00527c98();
    S* fn_0046c460();
};

S* S::fn_0046c460()
{
    fn_00527c98();
    f_00 = &g_00548288;
    return this;
}
