// 0x00419ce0 MATCH flags=/O2 size=25
extern int g_00543108;

struct S
{
    int* f_00;
    void fn_0043f0a0(int);
    S* fn_00419ce0(int p0);
};

S* S::fn_00419ce0(int p0)
{
    fn_0043f0a0(p0);
    f_00 = &g_00543108;
    return this;
}
