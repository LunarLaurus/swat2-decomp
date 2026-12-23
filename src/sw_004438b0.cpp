// 0x004438b0 MATCH flags=/O2 size=25
extern int g_00546650;

struct S
{
    int* f_00;
    char pad_04[60];
    int f_40;
    void fn_0052782a();
    S* fn_004438b0();
};

S* S::fn_004438b0()
{
    fn_0052782a();
    f_00 = &g_00546650;
    f_40 = 0;
    return this;
}
