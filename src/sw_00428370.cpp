// 0x00428370 MATCH flags=/O2 size=32
extern int g_00544158;

struct S
{
    int* f_00;
    char pad_04[16];
    int f_14;
    void fn_0043f0a0(int);
    S* fn_00428370(int p0, int p1);
};

S* S::fn_00428370(int p0, int p1)
{
    fn_0043f0a0(p0);
    f_00 = &g_00544158;
    f_14 = p1;
    return this;
}
