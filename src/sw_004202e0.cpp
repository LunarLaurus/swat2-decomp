// 0x004202e0 MATCH flags=/O2 size=63
extern int g_005438c8;
extern int g_005438c0;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    char pad_24[4];
    int f_28;
    int f_2c;
    int f_30;
    void fn_0043eda0(int);
    S* fn_004202e0(int p0, int p1, int p2, int p3);
};

S* S::fn_004202e0(int p0, int p1, int p2, int p3)
{
    fn_0043eda0(p0);
    f_28 = p1;
    f_30 = p1;
    f_00 = &g_005438c8;
    f_04 = &g_005438c0;
    f_1c = 0;
    f_20 = p3;
    f_2c = p2;
    return this;
}
