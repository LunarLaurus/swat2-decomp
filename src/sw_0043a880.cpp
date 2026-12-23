// 0x0043a880 MATCH flags=/O2 size=46
extern int g_00545af0;
extern int g_00545ae8;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    void fn_0043eda0(int);
    S* fn_0043a880(int p0, int p1, int p2);
};

S* S::fn_0043a880(int p0, int p1, int p2)
{
    fn_0043eda0(p0);
    f_1c = p1;
    f_20 = p2;
    f_00 = &g_00545af0;
    f_04 = &g_00545ae8;
    return this;
}
