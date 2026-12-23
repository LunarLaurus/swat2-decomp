// 0x004492e0 MATCH flags=/O2 size=18
extern int g_00546d50;

struct S
{
    int* f_00;
    void fn_0048c670();
    S* fn_004492e0();
};

S* S::fn_004492e0()
{
    fn_0048c670();
    f_00 = &g_00546d50;
    return this;
}
