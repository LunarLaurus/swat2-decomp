// 0x0048d680 MATCH flags=/O2 size=28
extern int g_0054b428;

struct S
{
    int* f_00;
    char pad_04[212];
    int f_d8;
    void fn_0048c670();
    S* fn_0048d680();
};

S* S::fn_0048d680()
{
    fn_0048c670();
    f_00 = &g_0054b428;
    f_d8 = 0;
    return this;
}
