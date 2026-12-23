// 0x00431ed0 MATCH flags=/O2 size=25
extern int g_00544968;

struct S
{
    int* f_00;
    char pad_04[20];
    int f_18;
    void fn_00516340();
    S* fn_00431ed0();
};

S* S::fn_00431ed0()
{
    fn_00516340();
    f_18 = 0;
    f_00 = &g_00544968;
    return this;
}
