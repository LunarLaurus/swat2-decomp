// 0x0042ccd0 MATCH flags=/O2 size=39
extern int g_005445d8;
extern int g_005445d0;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    void fn_0043eda0(int);
    S* fn_0042ccd0(int p0, int p1);
};

S* S::fn_0042ccd0(int p0, int p1)
{
    fn_0043eda0(p0);
    f_00 = &g_005445d8;
    f_1c = p1;
    f_04 = &g_005445d0;
    return this;
}
