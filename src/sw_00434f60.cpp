// 0x00434f60 MATCH flags=/O2 size=43
extern int g_005455a8;
extern int g_005455a0;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[24];
    int f_20;
    char f_24;
    void fn_0043eda0(int);
    S* fn_00434f60(int p0, int p1);
};

S* S::fn_00434f60(int p0, int p1)
{
    fn_0043eda0(p0);
    f_24 = 0;
    f_20 = p1;
    f_00 = &g_005455a8;
    f_04 = &g_005455a0;
    return this;
}
