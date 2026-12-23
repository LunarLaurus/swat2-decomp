// 0x004e7c00 MATCH flags=/O2 size=18
extern int g_0054f0b8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e7c00();
};

S* S::fn_004e7c00()
{
    fn_004ffad0();
    f_00 = &g_0054f0b8;
    return this;
}
