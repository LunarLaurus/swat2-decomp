// 0x0048e0d0 MATCH flags=/O2 size=32
extern int g_00546548;
extern int g_0054b5b0;

struct S
{
    int* f_00;
    char pad_04[68];
    int* f_48;
    int f_4c;
    void fn_0052782a();
    S* fn_0048e0d0();
};

S* S::fn_0048e0d0()
{
    fn_0052782a();
    f_4c = 0;
    f_48 = &g_00546548;
    f_00 = &g_0054b5b0;
    return this;
}
