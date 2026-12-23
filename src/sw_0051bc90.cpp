// 0x0051bc90 MATCH flags=/O2 size=32
extern int g_00552170;

struct S
{
    int* f_00;
    char pad_04[1020];
    int f_400;
    int f_404;
    void fn_0050b710();
    S* fn_0051bc90();
};

S* S::fn_0051bc90()
{
    fn_0050b710();
    f_00 = &g_00552170;
    f_400 = 0;
    f_404 = 0;
    return this;
}
