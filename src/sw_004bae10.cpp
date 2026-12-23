// 0x004bae10 MATCH flags=/O2 size=38
extern int g_0054d958;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    int f_3f0;
    int f_3f4;
    void fn_0050b710();
    S* fn_004bae10();
};

S* S::fn_004bae10()
{
    fn_0050b710();
    f_00 = &g_0054d958;
    f_3ec = 0;
    f_3f0 = 0;
    f_3f4 = 0;
    return this;
}
