// 0x004b9450 MATCH flags=/O2 size=32
extern int g_0054d898;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    char pad_3f0[12];
    int f_3fc;
    void fn_0050b710();
    S* fn_004b9450();
};

S* S::fn_004b9450()
{
    fn_0050b710();
    f_00 = &g_0054d898;
    f_3fc = 0;
    f_3ec = 0;
    return this;
}
