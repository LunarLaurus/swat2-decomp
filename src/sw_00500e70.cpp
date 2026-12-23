// 0x00500e70 MATCH flags=/O2 size=18
extern int g_00550700;

struct S
{
    int* f_00;
    void fn_00522300();
    S* fn_00500e70();
};

S* S::fn_00500e70()
{
    fn_00522300();
    f_00 = &g_00550700;
    return this;
}
