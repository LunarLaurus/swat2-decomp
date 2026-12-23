// 0x00423500 MATCH flags=/O2 size=32
extern int g_00543d60;
extern int g_00543d58;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043eda0(int);
    S* fn_00423500(int p0);
};

S* S::fn_00423500(int p0)
{
    fn_0043eda0(p0);
    f_00 = &g_00543d60;
    f_04 = &g_00543d58;
    return this;
}
