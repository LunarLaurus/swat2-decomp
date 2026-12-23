// 0x004ffc30 MATCH flags=/O2 size=38
extern int g_00550658;

struct S
{
    int* f_00;
    char pad_04[1024];
    int f_404;
    int f_408;
    int f_40c;
    void fn_0050b710();
    S* fn_004ffc30();
};

S* S::fn_004ffc30()
{
    fn_0050b710();
    f_00 = &g_00550658;
    f_404 = 0;
    f_408 = 0;
    f_40c = 0;
    return this;
}
