// 0x00431a50 MATCH flags=/O2 size=52
extern int g_00544948;

struct S
{
    int* f_00;
    char pad_04[8];
    int f_0c;
    char pad_10[16];
    int f_20;
    int f_24;
    void fn_00520e70(int, int, int);
    S* fn_00431a50(int p0, int p1, int p2);
};

S* S::fn_00431a50(int p0, int p1, int p2)
{
    fn_00520e70(p0, p1, p2);
    f_00 = &g_00544948;
    f_20 = 0;
    f_24 = 0;
    f_0c = 235;
    return this;
}
