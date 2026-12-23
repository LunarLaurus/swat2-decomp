// 0x00434410 MATCH flags=/O2 size=36
extern int g_00545578;

struct S
{
    int* f_00;
    char pad_04[16];
    int f_14;
    char f_18;
    void fn_0043f0a0(int);
    S* fn_00434410(int p0, int p1);
};

S* S::fn_00434410(int p0, int p1)
{
    fn_0043f0a0(p0);
    f_18 = 0;
    f_14 = p1;
    f_00 = &g_00545578;
    return this;
}
