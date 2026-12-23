// 0x00411f10 MATCH flags=/O2 size=32
extern int g_005427d0;
extern int g_005427c8;

struct S
{
    int* f_00;
    int* f_04;
    void fn_0043eda0(int);
    S* fn_00411f10(int p0);
};

S* S::fn_00411f10(int p0)
{
    fn_0043eda0(p0);
    f_00 = &g_005427d0;
    f_04 = &g_005427c8;
    return this;
}
