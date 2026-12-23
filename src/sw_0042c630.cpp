// 0x0042c630 MATCH flags=/O2 size=46
extern int g_00544560;
extern int g_00544558;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    void fn_0043eda0(int);
    S* fn_0042c630(int p0, int p1);
};

S* S::fn_0042c630(int p0, int p1)
{
    fn_0043eda0(p0);
    f_20 = 0;
    f_1c = p1;
    f_00 = &g_00544560;
    f_04 = &g_00544558;
    return this;
}
