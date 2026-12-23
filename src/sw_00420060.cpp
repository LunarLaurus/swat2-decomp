// 0x00420060 MATCH flags=/O2 size=39
extern int g_00543870;

struct S
{
    int* f_00;
    char pad_04[20];
    int f_18;
    void fn_0043f290(int, int);
    S* fn_00420060(int p0, int p1, int p2);
};

S* S::fn_00420060(int p0, int p1, int p2)
{
    fn_0043f290(p0, p2);
    f_00 = &g_00543870;
    f_18 = p1;
    return this;
}
