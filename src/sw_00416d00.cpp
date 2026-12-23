// 0x00416d00 MATCH flags=/O2 size=25
extern int g_00542e00;

struct S
{
    int* f_00;
    char pad_04[20];
    int f_18;
    void fn_00516340();
    S* fn_00416d00();
};

S* S::fn_00416d00()
{
    fn_00516340();
    f_18 = 0;
    f_00 = &g_00542e00;
    return this;
}
