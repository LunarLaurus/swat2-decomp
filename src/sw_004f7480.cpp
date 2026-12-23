// 0x004f7480 MATCH flags=/O2 size=18
extern int g_005504b8;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004f7480();
};

S* S::fn_004f7480()
{
    fn_004ffad0();
    f_00 = &g_005504b8;
    return this;
}
