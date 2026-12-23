// 0x00419230 MATCH flags=/O2 size=29
extern int g_00543030;

struct S
{
    int* f_00;
    char pad_04[16];
    char f_14;
    void fn_0043f0a0(int);
    S* fn_00419230(int p0);
};

S* S::fn_00419230(int p0)
{
    fn_0043f0a0(p0);
    f_14 = 0;
    f_00 = &g_00543030;
    return this;
}
