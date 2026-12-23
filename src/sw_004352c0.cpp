// 0x004352c0 MATCH flags=/O2 size=46
extern int g_005455d0;
extern int g_005455c8;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[24];
    int f_20;
    int f_24;
    void fn_0043eda0(int);
    S* fn_004352c0(int p0, int p1);
};

S* S::fn_004352c0(int p0, int p1)
{
    fn_0043eda0(p0);
    f_20 = 0;
    f_24 = p1;
    f_00 = &g_005455d0;
    f_04 = &g_005455c8;
    return this;
}
