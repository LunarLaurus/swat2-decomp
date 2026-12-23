// 0x004115e0 MATCH flags=/O2 size=47
extern int g_00542658;
extern int g_00542654;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    int f_24;
    void fn_0043eda0(int);
    S* fn_004115e0(int p0, int p1);
};

S* S::fn_004115e0(int p0, int p1)
{
    fn_0043eda0(p0);
    f_1c = 0;
    f_24 = 0;
    f_00 = &g_00542658;
    f_04 = &g_00542654;
    f_20 = p1;
    return this;
}
