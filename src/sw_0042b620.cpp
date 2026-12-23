// 0x0042b620 MATCH flags=/O2 size=50
extern int g_005443c8;
extern int g_005443c0;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    char pad_20[8];
    char f_28;
    char pad_29[3];
    int f_2c;
    void fn_0043eda0(int);
    S* fn_0042b620(int p0, int p1, int p2);
};

S* S::fn_0042b620(int p0, int p1, int p2)
{
    fn_0043eda0(p0);
    f_1c = p1;
    f_28 = 0;
    f_2c = p2;
    f_00 = &g_005443c8;
    f_04 = &g_005443c0;
    return this;
}
