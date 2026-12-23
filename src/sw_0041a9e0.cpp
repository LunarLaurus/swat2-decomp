// 0x0041a9e0 MATCH flags=/O2 size=39
extern int g_00543270;

struct S
{
    int* f_00;
    char pad_04[16];
    int f_14;
    int f_18;
    void fn_0043f0a0(int);
    S* fn_0041a9e0(int p0, int p1, int p2);
};

S* S::fn_0041a9e0(int p0, int p1, int p2)
{
    fn_0043f0a0(p0);
    f_14 = p1;
    f_18 = p2;
    f_00 = &g_00543270;
    return this;
}
