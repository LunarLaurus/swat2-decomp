// 0x0047d090 MATCH flags=/O2 size=30
extern int g_00549c58;

struct S
{
    int* f_00;
    void fn_005049a0(int, int);
    S* fn_0047d090(int p0);
};

S* S::fn_0047d090(int p0)
{
    fn_005049a0(611, p0);
    f_00 = &g_00549c58;
    return this;
}
