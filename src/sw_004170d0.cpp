// 0x004170d0 MATCH flags=/O2 size=53
extern int g_00542e78;

struct S
{
    int* f_00;
    char pad_04[24];
    int f_1c;
    int f_20;
    int f_24;
    void fn_0043f290(int, int);
    S* fn_004170d0(int p0, int p1, int p2, int p3, int p4);
};

S* S::fn_004170d0(int p0, int p1, int p2, int p3, int p4)
{
    fn_0043f290(p0, p4);
    f_00 = &g_00542e78;
    f_1c = p2;
    f_20 = p3;
    f_24 = p1;
    return this;
}
