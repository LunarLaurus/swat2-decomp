// 0x004197b0 MATCH flags=/O2 size=55
extern int g_00543058;

struct S
{
    int* f_00;
    char pad_04[20];
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    void fn_00516340();
    S* fn_004197b0(int p0, int p1, int p2, int p3, int p4);
};

S* S::fn_004197b0(int p0, int p1, int p2, int p3, int p4)
{
    fn_00516340();
    f_18 = p4;
    f_1c = p2;
    f_20 = p3;
    f_24 = p0;
    f_28 = p1;
    f_00 = &g_00543058;
    return this;
}
