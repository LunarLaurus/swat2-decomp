// 0x0042a180 MATCH flags=/O2 size=43
extern int g_00544370;
extern int g_00544368;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    char f_20;
    void fn_0043eda0(int);
    S* fn_0042a180(int p0, int p1);
};

S* S::fn_0042a180(int p0, int p1)
{
    fn_0043eda0(p0);
    f_20 = 0;
    f_1c = p1;
    f_00 = &g_00544370;
    f_04 = &g_00544368;
    return this;
}
