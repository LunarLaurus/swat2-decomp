// 0x004204b0 MATCH flags=/O2 size=25
extern int g_00543918;

struct S
{
    int* f_00;
    void fn_00516550(int);
    S* fn_004204b0(int p0);
};

S* S::fn_004204b0(int p0)
{
    fn_00516550(p0);
    f_00 = &g_00543918;
    return this;
}
