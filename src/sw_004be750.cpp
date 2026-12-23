// 0x004be750 MATCH flags=/O2 size=50
extern int g_0054db50;

struct S
{
    int* f_00;
    char pad_04[1004];
    int f_3f0;
    int f_3f4;
    int f_3f8;
    char pad_3fc[4];
    int f_400;
    char pad_404[8];
    int f_40c;
    void fn_0050b710();
    S* fn_004be750();
};

S* S::fn_004be750()
{
    fn_0050b710();
    f_00 = &g_0054db50;
    f_400 = 0;
    f_3f0 = 0;
    f_40c = 0;
    f_3f8 = 0;
    f_3f4 = 0;
    return this;
}
