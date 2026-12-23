// 0x004c9fb0 MATCH flags=/O2 size=18
extern int g_0054e0c0;

struct S
{
    int* f_00;
    void fn_0050b710();
    S* fn_004c9fb0();
};

S* S::fn_004c9fb0()
{
    fn_0050b710();
    f_00 = &g_0054e0c0;
    return this;
}
