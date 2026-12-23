// 0x00506360 MATCH flags=/O2 size=18
extern int g_00541ea0;

struct S
{
    int* f_00;
    void fn_005275fc();
    S* fn_00506360();
};

S* S::fn_00506360()
{
    fn_005275fc();
    f_00 = &g_00541ea0;
    return this;
}
