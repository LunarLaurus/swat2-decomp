// 0x00422e30 MATCH flags=/O2 size=46
extern int g_00543d10;
extern int g_00543d08;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[24];
    int f_20;
    int f_24;
    void fn_0043eda0(int);
    S* fn_00422e30(int p0, int p1, int p2);
};

S* S::fn_00422e30(int p0, int p1, int p2)
{
    fn_0043eda0(p0);
    f_20 = p1;
    f_24 = p2;
    f_00 = &g_00543d10;
    f_04 = &g_00543d08;
    return this;
}
