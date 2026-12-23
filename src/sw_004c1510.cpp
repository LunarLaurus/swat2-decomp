// 0x004c1510 MATCH flags=/O2 size=68
extern int g_0054dc70;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    int f_3f0;
    int f_3f4;
    int f_3f8;
    int f_3fc;
    char pad_400[32];
    int f_420;
    int f_424;
    int f_428;
    void fn_0050b710();
    S* fn_004c1510();
};

S* S::fn_004c1510()
{
    fn_0050b710();
    f_00 = &g_0054dc70;
    f_3ec = 0;
    f_3f0 = 0;
    f_3f4 = 0;
    f_3f8 = 0;
    f_3fc = 0;
    f_420 = 0;
    f_424 = 0;
    f_428 = 0;
    return this;
}
