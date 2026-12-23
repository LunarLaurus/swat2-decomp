// 0x004e5f60 MATCH flags=/O2 size=18
extern int g_0054eeb8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e5f60();
};

S* S::fn_004e5f60()
{
    fn_004ffad0();
    f_00 = &g_0054eeb8;
    return this;
}
