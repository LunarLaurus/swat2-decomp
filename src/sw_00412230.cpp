// 0x00412230 MATCH flags=/O2 size=41
extern int g_00542818;

struct S
{
    int* f_00;
    char pad_04[24];
    int f_1c;
    void fn_00520e70(int, int, int);
    S* fn_00412230(int p0, int p1, int p2);
};

S* S::fn_00412230(int p0, int p1, int p2)
{
    fn_00520e70(p0, 0, p2);
    f_00 = &g_00542818;
    f_1c = p1;
    return this;
}
