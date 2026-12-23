// 0x004b7f80 MATCH flags=/O2 size=56
extern int g_0054d7d8;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    int f_3f0;
    int f_3f4;
    char pad_3f8[8];
    int f_400;
    int f_404;
    int f_408;
    void fn_0050b710();
    S* fn_004b7f80();
};

S* S::fn_004b7f80()
{
    fn_0050b710();
    f_00 = &g_0054d7d8;
    f_3ec = 0;
    f_3f0 = 0;
    f_3f4 = 0;
    f_400 = 0;
    f_404 = 0;
    f_408 = 0;
    return this;
}
