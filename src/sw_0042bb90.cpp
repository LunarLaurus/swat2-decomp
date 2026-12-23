// 0x0042bb90 MATCH flags=/O2 size=60
extern int g_00544448;
extern int g_00544440;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    void fn_0043eda0(int);
    S* fn_0042bb90(int p0, int p1, int p2, int p3);
};

S* S::fn_0042bb90(int p0, int p1, int p2, int p3)
{
    fn_0043eda0(p0);
    f_1c = p1;
    f_20 = p2;
    f_24 = p3;
    f_28 = 0;
    f_00 = &g_00544448;
    f_04 = &g_00544440;
    return this;
}
