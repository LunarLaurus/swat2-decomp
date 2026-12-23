// 0x00500eb0 MATCH flags=/O2 size=25
extern int g_00550700;

struct S
{
    int* f_00;
    void fn_00522270(int);
    S* fn_00500eb0(int p0);
};

S* S::fn_00500eb0(int p0)
{
    fn_00522270(p0);
    f_00 = &g_00550700;
    return this;
}
