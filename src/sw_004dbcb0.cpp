// 0x004dbcb0 MATCH flags=/O2 size=18
extern int g_00549ee0;

struct S
{
    int* f_00;
    void fn_0052782a();
    S* fn_004dbcb0();
};

S* S::fn_004dbcb0()
{
    fn_0052782a();
    f_00 = &g_00549ee0;
    return this;
}
