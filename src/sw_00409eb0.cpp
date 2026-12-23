// 0x00409eb0 MATCH flags=/O2 size=32
extern int g_00542170;
extern int g_00542168;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043eda0(int);
    S* fn_00409eb0(int p0);
};

S* S::fn_00409eb0(int p0)
{
    fn_0043eda0(p0);
    f_00 = &g_00542170;
    f_04 = &g_00542168;
    return this;
}
