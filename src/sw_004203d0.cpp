// 0x004203d0 MATCH flags=/O2 size=56
extern int g_005438f0;
extern int g_005438ec;

struct S
{
    int* f_00;
    int* f_04;
    char pad_08[44];
    int f_34;
    void fn_004202e0(int, int, int, int);
    S* fn_004203d0(int p0, int p1, int p2, int p3, int p4);
};

S* S::fn_004203d0(int p0, int p1, int p2, int p3, int p4)
{
    fn_004202e0(p0, p1, p2, p3);
    f_00 = &g_005438f0;
    f_04 = &g_005438ec;
    f_34 = p4;
    return this;
}
