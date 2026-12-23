// 0x004c8af0 MATCH flags=/O2 size=62
extern int g_0054e000;

struct S
{
    int* f_00;
    char pad_04[1004];
    int f_3f0;
    int f_3f4;
    int f_3f8;
    int f_3fc;
    char pad_400[8];
    int f_408;
    int f_40c;
    int f_410;
    void fn_0050b710();
    S* fn_004c8af0();
};

S* S::fn_004c8af0()
{
    fn_0050b710();
    f_00 = &g_0054e000;
    f_3f0 = 0;
    f_3f4 = 0;
    f_3f8 = 0;
    f_3fc = 0;
    f_408 = 0;
    f_40c = 0;
    f_410 = 0;
    return this;
}
