// 0x00416340 MATCH flags=/O2 size=39
extern int g_00542d18;

struct S
{
    int* f_00;
    char pad_04[28];
    int f_20;
    void fn_0043f290(int, int);
    S* fn_00416340(int p0, int p1, int p2);
};

S* S::fn_00416340(int p0, int p1, int p2)
{
    fn_0043f290(p0, p2);
    f_00 = &g_00542d18;
    f_20 = p1;
    return this;
}
