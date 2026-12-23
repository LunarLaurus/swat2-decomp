// 0x0041ee80 MATCH flags=/O2 size=46
extern int g_00543670;
extern int g_00543668;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    void fn_0043eda0(int);
    S* fn_0041ee80(int p0, int p1, int p2);
};

S* S::fn_0041ee80(int p0, int p1, int p2)
{
    fn_0043eda0(p0);
    f_1c = p1;
    f_00 = &g_00543670;
    f_04 = &g_00543668;
    f_20 = p2;
    return this;
}
