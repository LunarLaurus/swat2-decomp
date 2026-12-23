// 0x004b7410 MATCH flags=/O2 size=18
extern int g_0054d778;

struct S
{
    int* f_00;
    void fn_0050b710();
    S* fn_004b7410();
};

S* S::fn_004b7410()
{
    fn_0050b710();
    f_00 = &g_0054d778;
    return this;
}
