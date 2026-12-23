// 0x004ef4d0 MATCH flags=/O2 size=25
extern int g_0054fa68;

struct S
{
    int* f_00;
    char pad_04[48];
    int f_34;
    void fn_004ffad0();
    S* fn_004ef4d0();
};

S* S::fn_004ef4d0()
{
    fn_004ffad0();
    f_00 = &g_0054fa68;
    f_34 = 0;
    return this;
}
