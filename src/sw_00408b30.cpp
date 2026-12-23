// 0x00408b30 MATCH flags=/O2 size=18
extern int g_00541fe0;

struct S
{
    int* f_00;
    void fn_004083a0();
    S* fn_00408b30();
};

S* S::fn_00408b30()
{
    fn_004083a0();
    f_00 = &g_00541fe0;
    return this;
}
