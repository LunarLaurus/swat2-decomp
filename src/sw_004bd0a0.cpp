// 0x004bd0a0 MATCH flags=/O2 size=44
extern int g_0054da78;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    int f_3f0;
    int f_3f4;
    int f_3f8;
    void fn_0050b710();
    S* fn_004bd0a0();
};

S* S::fn_004bd0a0()
{
    fn_0050b710();
    f_00 = &g_0054da78;
    f_3ec = 0;
    f_3f0 = 0;
    f_3f4 = 0;
    f_3f8 = 0;
    return this;
}
