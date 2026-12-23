// 0x004c7c60 MATCH flags=/O2 size=28
extern int g_0054df88;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    void fn_0050b710();
    S* fn_004c7c60();
};

S* S::fn_004c7c60()
{
    fn_0050b710();
    f_00 = &g_0054df88;
    f_3ec = 0;
    return this;
}
