// 0x004c61d0 MATCH flags=/O2 size=38
extern int g_0054deb0;

struct S
{
    int* f_00;
    char pad_04[1016];
    int f_3fc;
    int f_400;
    int f_404;
    void fn_0050b710();
    S* fn_004c61d0();
};

S* S::fn_004c61d0()
{
    fn_0050b710();
    f_00 = &g_0054deb0;
    f_400 = 0;
    f_3fc = 0;
    f_404 = 0;
    return this;
}
