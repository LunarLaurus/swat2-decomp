// 0x00437970 MATCH flags=/O2 size=32
extern int g_00545808;
extern int g_00545800;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043eda0(int);
    S* fn_00437970(int p0);
};

S* S::fn_00437970(int p0)
{
    fn_0043eda0(p0);
    f_00 = &g_00545808;
    f_04 = &g_00545800;
    return this;
}
