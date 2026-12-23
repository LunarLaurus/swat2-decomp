// 0x00473aa0 MATCH flags=/O2 size=48
extern int g_005495d0;

struct S
{
    int* f_00;
    char pad_04[8];
    int f_0c;
    char pad_10[12];
    char f_1c;
    void fn_00520e70(int, int, int);
    S* fn_00473aa0(int p0, int p1, int p2);
};

S* S::fn_00473aa0(int p0, int p1, int p2)
{
    fn_00520e70(p0, p1, p2);
    f_00 = &g_005495d0;
    f_1c = 0;
    f_0c = 255;
    return this;
}
