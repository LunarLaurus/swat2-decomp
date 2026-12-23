// 0x00502710 MATCH flags=/O2 size=22
extern int g_005508e8;

struct S
{
    int* f_00;
    void fn_005049a0(int, int);
    S* fn_00502710();
};

S* S::fn_00502710()
{
    fn_005049a0(100, 0);
    f_00 = &g_005508e8;
    return this;
}
