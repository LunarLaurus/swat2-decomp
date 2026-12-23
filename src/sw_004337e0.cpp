// 0x004337e0 MATCH flags=/O2 size=46
extern int g_00544b50;
extern int g_00544b48;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    char pad_20[4];
    int f_24;
    void fn_0043eda0(int);
    S* fn_004337e0(int p0);
};

S* S::fn_004337e0(int p0)
{
    fn_0043eda0(p0);
    f_00 = &g_00544b50;
    f_04 = &g_00544b48;
    f_1c = 0;
    f_24 = 1;
    return this;
}
