// 0x004103e0 MATCH flags=/O2 size=39
extern int g_005425a0;
extern int g_00542598;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    void fn_0043eda0(int);
    S* fn_004103e0(int p0, int p1);
};

S* S::fn_004103e0(int p0, int p1)
{
    fn_0043eda0(p0);
    f_00 = &g_005425a0;
    f_1c = p1;
    f_04 = &g_00542598;
    return this;
}
