// 0x0047b020 MATCH flags=/O2 size=38
extern int g_00549a30;

struct S
{
    int* f_00;
    char pad_04[1020];
    int f_400;
    int f_404;
    int f_408;
    void fn_0050b710();
    S* fn_0047b020();
};

S* S::fn_0047b020()
{
    fn_0050b710();
    f_00 = &g_00549a30;
    f_400 = 0;
    f_404 = 0;
    f_408 = 0;
    return this;
}
