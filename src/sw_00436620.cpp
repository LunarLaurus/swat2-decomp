// 0x00436620 MATCH flags=/O2 size=58
extern int g_00545738;
extern int g_00545730;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[20];
    int f_1c;
    int f_20;
    void fn_00436570(int, int, int);
    S* fn_00436620(int p0, int p1, int p2, int p3, int p4);
};

S* S::fn_00436620(int p0, int p1, int p2, int p3, int p4)
{
    fn_00436570(p0, p1, p2);
    f_1c = p3;
    f_00 = &g_00545738;
    f_04 = &g_00545730;
    f_20 = p4;
    return this;
}
