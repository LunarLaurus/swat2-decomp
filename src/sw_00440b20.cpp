// 0x00440b20 MATCH flags=/O2 size=51
extern int g_00546390;

struct S
{
    int* f_00;
    char pad_04[8];
    int f_0c;
    char pad_10[12];
    int f_1c;
    void fn_00520e70(int, int, int);
    S* fn_00440b20(int p0, int p1, int p2);
};

S* S::fn_00440b20(int p0, int p1, int p2)
{
    fn_00520e70(p0, p1, p2);
    f_00 = &g_00546390;
    f_1c = 0;
    f_0c = 127;
    return this;
}
