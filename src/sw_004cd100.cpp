// 0x004cd100 MATCH flags=/O2 size=28
extern int g_00547858;

struct S
{
    int* f_00;
    char pad_04[164];
    int f_a8;
    void fn_004caf70();
    S* fn_004cd100();
};

S* S::fn_004cd100()
{
    fn_004caf70();
    f_00 = &g_00547858;
    f_a8 = 0;
    return this;
}
