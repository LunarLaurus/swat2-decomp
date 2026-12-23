// 0x0040a360 MATCH flags=/O2 size=39
extern int g_00542238;
extern int g_00542230;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    void fn_0043eda0(int);
    S* fn_0040a360(int p0, int p1);
};

S* S::fn_0040a360(int p0, int p1)
{
    fn_0043eda0(p0);
    f_00 = &g_00542238;
    f_1c = p1;
    f_04 = &g_00542230;
    return this;
}
