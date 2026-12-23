// 0x004441e0 MATCH flags=/O2 size=28
extern int g_00546878;

struct S
{
    int* f_00;
    char pad_04[212];
    int f_d8;
    void fn_0048c670();
    S* fn_004441e0();
};

S* S::fn_004441e0()
{
    fn_0048c670();
    f_00 = &g_00546878;
    f_d8 = 0;
    return this;
}
