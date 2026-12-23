// 0x00430e30 MATCH flags=/O2 size=67
extern int g_005448b0;
extern int g_005448a8;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    int f_2c;
    void fn_0043eda0(int);
    S* fn_00430e30(int p0, int p1, int p2, int p3, int p4, int p5);
};

S* S::fn_00430e30(int p0, int p1, int p2, int p3, int p4, int p5)
{
    fn_0043eda0(p0);
    f_1c = p1;
    f_20 = p2;
    f_24 = p3;
    f_28 = p4;
    f_2c = p5;
    f_00 = &g_005448b0;
    f_04 = &g_005448a8;
    return this;
}
