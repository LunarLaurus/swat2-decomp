// 0x0040a0e0 MATCH flags=/O2 size=46
extern int g_005421c0;
extern int g_005421b8;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    void fn_0043eda0(int);
    S* fn_0040a0e0(int p0, int p1);
};

S* S::fn_0040a0e0(int p0, int p1)
{
    fn_0043eda0(p0);
    f_20 = 0;
    f_1c = p1;
    f_00 = &g_005421c0;
    f_04 = &g_005421b8;
    return this;
}
