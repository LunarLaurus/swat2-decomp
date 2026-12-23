// 0x00473a80 MATCH flags=/O2 size=29
extern int g_005495d0;

struct S
{
    int* f_00;
    char pad_04[8];
    int f_0c;
    char pad_10[12];
    char f_1c;
    void fn_00520e30();
    S* fn_00473a80();
};

S* S::fn_00473a80()
{
    fn_00520e30();
    f_00 = &g_005495d0;
    f_1c = 0;
    f_0c = 255;
    return this;
}
