// 0x00430980 MATCH flags=/O2 size=39
extern int g_00544860;
extern int g_00544858;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    void fn_0043eda0(int);
    S* fn_00430980(int p0);
};

S* S::fn_00430980(int p0)
{
    fn_0043eda0(p0);
    f_00 = &g_00544860;
    f_04 = &g_00544858;
    f_1c = 0;
    return this;
}
