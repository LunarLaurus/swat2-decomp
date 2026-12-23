// 0x00412c80 MATCH flags=/O2 size=39
extern int g_005428e0;
extern int g_005428d8;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    void fn_0043eda0(int);
    S* fn_00412c80(int p0, int p1);
};

S* S::fn_00412c80(int p0, int p1)
{
    fn_0043eda0(p0);
    f_00 = &g_005428e0;
    f_04 = &g_005428d8;
    f_1c = p1;
    return this;
}
