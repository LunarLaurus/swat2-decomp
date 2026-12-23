// 0x0042d3d0 MATCH flags=/O2 size=46
extern int g_00544648;

struct S
{
    int* f_00;
    char pad_04[20];
    int f_18;
    int f_1c;
    void fn_0043f290(int, int);
    S* fn_0042d3d0(int p0, int p1, int p2);
};

S* S::fn_0042d3d0(int p0, int p1, int p2)
{
    fn_0043f290(p0, p2);
    f_00 = &g_00544648;
    f_18 = p1;
    f_1c = 0;
    return this;
}
