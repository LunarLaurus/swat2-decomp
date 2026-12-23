// 0x004e7070 MATCH flags=/O2 size=18
extern int g_0054f018;

struct S
{
    int* f_00;
    void fn_004ffad0();
    S* fn_004e7070();
};

S* S::fn_004e7070()
{
    fn_004ffad0();
    f_00 = &g_0054f018;
    return this;
}
