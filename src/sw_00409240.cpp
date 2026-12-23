// 0x00409240 MATCH flags=/O2 size=54
extern int g_005420a8;
extern int g_005420a0;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[24];
    int f_20;
    int f_24;
    int f_28;
    int f_2c;
    void fn_0043eda0(int);
    S* fn_00409240(int p0, int p1, int p2);
};

S* S::fn_00409240(int p0, int p1, int p2)
{
    fn_0043eda0(p0);
    f_24 = p2;
    f_28 = 0;
    f_2c = 0;
    f_00 = &g_005420a8;
    f_04 = &g_005420a0;
    f_20 = p1;
    return this;
}
