// 0x0048c670 MATCH flags=/O2 size=44
extern int g_0054af58;

struct S
{
    int* f_00;
    char pad_04[196];
    int f_c8;
    int f_cc;
    int f_d0;
    int f_d4;
    void fn_00527c98();
    S* fn_0048c670();
};

S* S::fn_0048c670()
{
    fn_00527c98();
    f_00 = &g_0054af58;
    f_d4 = 0;
    f_c8 = 0;
    f_cc = 0;
    f_d0 = 0;
    return this;
}
