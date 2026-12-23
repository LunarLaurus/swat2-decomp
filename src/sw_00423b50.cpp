// 0x00423b50 MATCH flags=/O2 size=39
extern int g_00543dd8;
extern int g_00543dd0;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    void fn_0043eda0(int);
    S* fn_00423b50(int p0, int p1);
};

S* S::fn_00423b50(int p0, int p1)
{
    fn_0043eda0(p0);
    f_00 = &g_00543dd8;
    f_1c = p1;
    f_04 = &g_00543dd0;
    return this;
}
