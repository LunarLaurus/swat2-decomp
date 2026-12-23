// 0x00416550 MATCH flags=/O2 size=60
extern int g_00542d68;

struct S
{
    int* f_00;
    char pad_04[16];
    int f_14;
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
    void fn_0043f0a0(int);
    S* fn_00416550(int p0, int p1, int p2, int p3, int p4);
};

S* S::fn_00416550(int p0, int p1, int p2, int p3, int p4)
{
    fn_0043f0a0(p0);
    f_18 = p1;
    f_1c = p2;
    f_20 = p3;
    f_24 = p4;
    f_00 = &g_00542d68;
    f_14 = 0;
    return this;
}
