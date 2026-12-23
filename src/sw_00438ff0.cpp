// 0x00438ff0 MATCH flags=/O2 size=62
extern int g_005459a0;

struct S
{
    int* f_00;
    char pad_04[20];
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    int f_2c;
    void fn_00516340();
    S* fn_00438ff0(int p0, int p1, int p2, int p3, int p4, int p5);
};

S* S::fn_00438ff0(int p0, int p1, int p2, int p3, int p4, int p5)
{
    fn_00516340();
    f_18 = p2;
    f_1c = p3;
    f_20 = p0;
    f_24 = p1;
    f_00 = &g_005459a0;
    f_28 = p4;
    f_2c = p5;
    return this;
}
