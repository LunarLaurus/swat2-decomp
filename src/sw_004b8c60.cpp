// 0x004b8c60 MATCH flags=/O2 size=48
extern int g_0054d838;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    int f_3f0;
    int f_3f4;
    int f_3f8;
    void fn_0050b710();
    S* fn_004b8c60();
};

S* S::fn_004b8c60()
{
    fn_0050b710();
    f_3f4 = -1;
    f_3ec = 0;
    f_3f0 = 0;
    f_3f8 = 0;
    f_00 = &g_0054d838;
    return this;
}
