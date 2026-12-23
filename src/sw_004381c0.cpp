// 0x004381c0 MATCH flags=/O2 size=39
extern int g_00545878;
extern int g_00545870;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[24];
    int f_20;
    void fn_0043eda0(int);
    S* fn_004381c0(int p0, int p1);
};

S* S::fn_004381c0(int p0, int p1)
{
    fn_0043eda0(p0);
    f_00 = &g_00545878;
    f_04 = &g_00545870;
    f_20 = p1;
    return this;
}
