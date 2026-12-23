// 0x004c3b50 MATCH flags=/O2 size=42
extern int g_0054dd90;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    int f_3f0;
    int f_3f4;
    void fn_0050b710();
    S* fn_004c3b50();
};

S* S::fn_004c3b50()
{
    fn_0050b710();
    f_3f4 = -1;
    f_3ec = 0;
    f_3f0 = 0;
    f_00 = &g_0054dd90;
    return this;
}
