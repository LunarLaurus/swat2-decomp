// 0x00479760 MATCH flags=/O2 size=25
extern int g_00549978;

struct S
{
    int* f_00;
    char pad_04[40];
    int f_2c;
    void fn_00442580();
    S* fn_00479760();
};

S* S::fn_00479760()
{
    fn_00442580();
    f_00 = &g_00549978;
    f_2c = 100;
    return this;
}
