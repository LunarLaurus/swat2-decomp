// 0x00417c50 MATCH flags=/O2 size=72
extern int g_00542f58;
extern int g_00542f50;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    int f_2c;
    int f_30;
    int f_34;
    int f_38;
    char pad_3c[4];
    int f_40;
    int f_44;
    void fn_0043eda0(int);
    S* fn_00417c50(int p0, int p1, int p2);
};

S* S::fn_00417c50(int p0, int p1, int p2)
{
    fn_0043eda0(p0);
    f_1c = p1;
    f_24 = 0;
    f_40 = 0;
    f_44 = 0;
    f_30 = 0;
    f_2c = 0;
    f_38 = 0;
    f_34 = 0;
    f_20 = 0;
    f_28 = p2;
    f_00 = &g_00542f58;
    f_04 = &g_00542f50;
    return this;
}
