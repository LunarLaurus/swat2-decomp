// 0x00416aa0 MATCH flags=/O2 size=44
extern int g_00542de0;

struct S
{
    int* f_00;
    char pad_04[8];
    int f_0c;
    void fn_00520e70(int, int, int);
    S* fn_00416aa0(int p0, int p1, int p2);
};

S* S::fn_00416aa0(int p0, int p1, int p2)
{
    fn_00520e70(p0, p1, p2);
    f_00 = &g_00542de0;
    f_0c = 209;
    return this;
}
