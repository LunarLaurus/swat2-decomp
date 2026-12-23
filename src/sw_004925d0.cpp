// 0x004925d0 MATCH flags=/O2 size=25
extern int g_0054be88;

struct S
{
    int* f_00;
    char pad_04[80];
    int f_54;
    void fn_00527c7a();
    S* fn_004925d0();
};

S* S::fn_004925d0()
{
    fn_00527c7a();
    f_00 = &g_0054be88;
    f_54 = 0;
    return this;
}
