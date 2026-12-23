// 0x004c32d0 MATCH flags=/O2 size=28
extern int g_0054dd30;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    void fn_0050b710();
    S* fn_004c32d0();
};

S* S::fn_004c32d0()
{
    fn_0050b710();
    f_00 = &g_0054dd30;
    f_3ec = 0;
    return this;
}
