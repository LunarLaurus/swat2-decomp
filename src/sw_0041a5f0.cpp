// 0x0041a5f0 MATCH flags=/O2 size=32
extern int g_005431d0;

struct S
{
    int* f_00;
    char pad_04[16];
    int f_14;
    void fn_0043f0a0(int);
    S* fn_0041a5f0(int p0, int p1, int p2);
};

S* S::fn_0041a5f0(int p0, int p1, int p2)
{
    fn_0043f0a0(p0);
    f_00 = &g_005431d0;
    f_14 = p2;
    return this;
}
