// 0x004c0cc0 MATCH flags=/O2 size=54
extern int g_0054dc10;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    int f_3f0;
    int f_3f4;
    int f_3f8;
    int f_3fc;
    void fn_0050b710();
    S* fn_004c0cc0();
};

S* S::fn_004c0cc0()
{
    fn_0050b710();
    f_3f4 = -1;
    f_3ec = 0;
    f_3f0 = 0;
    f_3f8 = 0;
    f_3fc = 0;
    f_00 = &g_0054dc10;
    return this;
}
