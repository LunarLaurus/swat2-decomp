// 0x004d1cf0 MATCH flags=/O2 size=32
extern int g_00546d38;
extern int g_0054e980;

struct S
{
    int* f_00;
    char pad_04[60];
    int* f_40;
    int f_44;
    void fn_0052782a();
    S* fn_004d1cf0();
};

S* S::fn_004d1cf0()
{
    fn_0052782a();
    f_44 = 0;
    f_40 = &g_00546d38;
    f_00 = &g_0054e980;
    return this;
}
