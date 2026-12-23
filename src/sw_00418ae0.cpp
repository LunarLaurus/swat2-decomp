// 0x00418ae0 MATCH flags=/O2 size=50
extern int g_00542fa8;
extern int g_00542fa0;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    char pad_24[16];
    char f_34;
    void fn_0043eda0(int);
    S* fn_00418ae0(int p0, int p1, int p2);
};

S* S::fn_00418ae0(int p0, int p1, int p2)
{
    fn_0043eda0(p0);
    f_1c = p1;
    f_20 = p2;
    f_34 = 0;
    f_00 = &g_00542fa8;
    f_04 = &g_00542fa0;
    return this;
}
