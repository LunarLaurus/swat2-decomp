// 0x00422040 MATCH flags=/O2 size=46
extern int g_00543b78;
extern int g_00543b70;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    char pad_20[4];
    int f_24;
    void fn_0043eda0(int);
    S* fn_00422040(int p0, int p1);
};

S* S::fn_00422040(int p0, int p1)
{
    fn_0043eda0(p0);
    f_1c = 0;
    f_24 = p1;
    f_00 = &g_00543b78;
    f_04 = &g_00543b70;
    return this;
}
