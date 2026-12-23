// 0x00491320 MATCH flags=/O2 size=32
extern int g_0054bbd0;
extern int g_0054bbc8;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043eda0(int);
    S* fn_00491320(int p0);
};

S* S::fn_00491320(int p0)
{
    fn_0043eda0(p0);
    f_00 = &g_0054bbd0;
    f_04 = &g_0054bbc8;
    return this;
}
