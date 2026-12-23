// 0x00411710 MATCH flags=/O2 size=63
extern int g_005426d8;
extern int g_005426d0;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[32];
    int f_28;
    int f_2c;
    int f_30;
    int f_34;
    void fn_004115e0(int, int);
    S* fn_00411710(int p0, int p1, int p2, int p3, int p4);
};

S* S::fn_00411710(int p0, int p1, int p2, int p3, int p4)
{
    fn_004115e0(p0, p4);
    f_00 = &g_005426d8;
    f_04 = &g_005426d0;
    f_28 = p1;
    f_2c = p2;
    f_30 = p1;
    f_34 = p3;
    return this;
}
