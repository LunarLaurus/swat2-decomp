// 0x0040cb30 MATCH flags=/O2 size=50
extern int g_00542338;
extern int g_00542330;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    void fn_0043eda0(int);
    S* fn_0040cb30(int p0, int p1);
};

S* S::fn_0040cb30(int p0, int p1)
{
    fn_0043eda0(p0);
    f_24 = 0;
    f_28 = 0;
    f_20 = 0;
    f_1c = p1;
    f_00 = &g_00542338;
    f_04 = &g_00542330;
    return this;
}
