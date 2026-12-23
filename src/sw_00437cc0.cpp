// 0x00437cc0 MATCH flags=/O2 size=64
extern int g_00545828;
extern int g_005d2fc8;

struct S
{
    int* f_00;
    char pad_04[8];
    int f_0c;
    char pad_10[12];
    int f_1c;
    int f_20;
    int f_24;
    void fn_00520e70(int, int, int);
    S* fn_00437cc0(int p0, int p1);
};

S* S::fn_00437cc0(int p0, int p1)
{
    fn_00520e70(p0, 0, p1);
    f_00 = &g_00545828;
    f_0c = 255;
    f_1c = 0;
    f_20 = g_005d2fc8;
    f_24 = 0;
    return this;
}
