// 0x00474990 MATCH flags=/O2 size=44
extern int g_00549630;

struct S
{
    int* f_00;
    char pad_04[28];
    int f_20;
    void fn_00473aa0(int, int, int);
    S* fn_00474990(int p0, int p1, int p2);
};

S* S::fn_00474990(int p0, int p1, int p2)
{
    fn_00473aa0(p0, p1, p2);
    f_00 = &g_00549630;
    f_20 = 0;
    return this;
}
