// 0x00416f90 MATCH flags=/O2 size=53
extern int g_00542e58;
extern int g_00542e50;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    int f_24;
    void fn_0043eda0(int);
    S* fn_00416f90(int p0, int p1, int p2, int p3);
};

S* S::fn_00416f90(int p0, int p1, int p2, int p3)
{
    fn_0043eda0(p0);
    f_00 = &g_00542e58;
    f_04 = &g_00542e50;
    f_1c = p1;
    f_20 = p2;
    f_24 = p3;
    return this;
}
