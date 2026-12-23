// 0x0047bd60 MATCH flags=/O2 size=44
extern int g_00549a90;

struct S
{
    int* f_00;
    char pad_04[848];
    int f_354;
    char pad_358[160];
    int f_3f8;
    int f_3fc;
    int f_400;
    void fn_0050b710();
    S* fn_0047bd60();
};

S* S::fn_0047bd60()
{
    fn_0050b710();
    f_00 = &g_00549a90;
    f_354 = 0;
    f_3f8 = 0;
    f_3fc = 0;
    f_400 = 0;
    return this;
}
