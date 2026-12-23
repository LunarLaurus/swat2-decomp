// 0x004334b0 MATCH flags=/O2 size=39
extern int g_00544ad8;
extern int g_00544ad0;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    void fn_0043eda0(int);
    S* fn_004334b0(int p0, int p1);
};

S* S::fn_004334b0(int p0, int p1)
{
    fn_0043eda0(p0);
    f_00 = &g_00544ad8;
    f_04 = &g_00544ad0;
    f_1c = p1;
    return this;
}
