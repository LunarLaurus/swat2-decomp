// 0x00474970 MATCH flags=/O2 size=25
extern int g_00549630;

struct S
{
    int* f_00;
    char pad_04[28];
    int f_20;
    void fn_00473a80();
    S* fn_00474970();
};

S* S::fn_00474970()
{
    fn_00473a80();
    f_00 = &g_00549630;
    f_20 = 0;
    return this;
}
