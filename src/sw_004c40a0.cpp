// 0x004c40a0 MATCH flags=/O2 size=32
extern int g_0054ddf0;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    int f_3f0;
    void fn_0050b710();
    S* fn_004c40a0();
};

S* S::fn_004c40a0()
{
    fn_0050b710();
    f_00 = &g_0054ddf0;
    f_3ec = 0;
    f_3f0 = 0;
    return this;
}
