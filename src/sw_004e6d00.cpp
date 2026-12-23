// 0x004e6d00 MATCH flags=/O2 size=18
extern int g_0054efd8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e6d00();
};

S* S::fn_004e6d00()
{
    fn_004ffad0();
    f_00 = &g_0054efd8;
    return this;
}
