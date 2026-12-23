// 0x00518c60 MATCH flags=/O2 size=25
extern int g_00551ec0;

struct S
{
    int* f_00;
    void fn_00522270(int);
    S* fn_00518c60(int p0);
};

S* S::fn_00518c60(int p0)
{
    fn_00522270(p0);
    f_00 = &g_00551ec0;
    return this;
}
