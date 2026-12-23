// 0x0041a470 MATCH flags=/O2 size=39
extern int g_005431b0;
extern int g_005431a8;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    void fn_0043eda0(int);
    S* fn_0041a470(int p0, int p1);
};

S* S::fn_0041a470(int p0, int p1)
{
    fn_0043eda0(p0);
    f_00 = &g_005431b0;
    f_1c = p1;
    f_04 = &g_005431a8;
    return this;
}
