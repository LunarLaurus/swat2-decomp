// 0x004c6e50 MATCH flags=/O2 size=44
extern int g_0054df10;

struct S
{
    int* f_00;
    char pad_04[1012];
    int f_3f8;
    int f_3fc;
    int f_400;
    int f_404;
    void fn_0050b710();
    S* fn_004c6e50();
};

S* S::fn_004c6e50()
{
    fn_0050b710();
    f_00 = &g_0054df10;
    f_3f8 = 0;
    f_3fc = 0;
    f_400 = 0;
    f_404 = 0;
    return this;
}
