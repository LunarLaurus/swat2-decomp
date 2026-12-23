// 0x00518c20 MATCH flags=/O2 size=18
extern int g_00551ec0;

struct S
{
    int* f_00;
    void fn_00522300();
    S* fn_00518c20();
};

S* S::fn_00518c20()
{
    fn_00522300();
    f_00 = &g_00551ec0;
    return this;
}
