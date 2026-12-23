// 0x00518810 MATCH flags=/O2 size=44
extern int g_00551e50;

struct S
{
    int* f_00;
    char pad_04[56];
    int f_3c;
    void fn_004ce9d0(int, int, int);
    S* fn_00518810(int p0, int p1, int p2);
};

S* S::fn_00518810(int p0, int p1, int p2)
{
    fn_004ce9d0(p0, p1, p2);
    f_00 = &g_00551e50;
    f_3c = 0;
    return this;
}
