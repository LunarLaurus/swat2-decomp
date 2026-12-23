// 0x0043e430 MATCH flags=/O2 size=46
extern int g_00545ee0;
extern int g_00545ed8;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[24];
    int f_20;
    int f_24;
    void fn_0043eda0(int);
    S* fn_0043e430(int p0, int p1);
};

S* S::fn_0043e430(int p0, int p1)
{
    fn_0043eda0(p0);
    f_00 = &g_00545ee0;
    f_04 = &g_00545ed8;
    f_20 = 0;
    f_24 = p1;
    return this;
}
