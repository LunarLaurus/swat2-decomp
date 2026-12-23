// 0x00410d90 MATCH flags=/O2 size=55
extern int g_005425f0;

struct S
{
    int* f_00;
    char pad_04[8];
    int f_0c;
    char pad_10[12];
    int f_1c;
    int f_20;
    void fn_00520e70(int, int, int);
    S* fn_00410d90(int p0, int p1, int p2);
};

S* S::fn_00410d90(int p0, int p1, int p2)
{
    fn_00520e70(p0, 0, p2);
    f_20 = 0;
    f_00 = &g_005425f0;
    f_0c = 210;
    f_1c = p1;
    return this;
}
