// 0x004358a0 MATCH flags=/O2 size=46
extern int g_005455f8;
extern int g_005455f0;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    void fn_0043eda0(int);
    S* fn_004358a0(int p0, int p1);
};

S* S::fn_004358a0(int p0, int p1)
{
    fn_0043eda0(p0);
    f_1c = 0;
    f_20 = p1;
    f_00 = &g_005455f8;
    f_04 = &g_005455f0;
    return this;
}
