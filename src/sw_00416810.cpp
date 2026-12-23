// 0x00416810 MATCH flags=/O2 size=39
extern int g_00542db8;

struct S
{
    int* f_00;
    char pad_04[20];
    int f_18;
    int f_1c;
    void fn_0043f0a0(int);
    S* fn_00416810(int p0, int p1, int p2);
};

S* S::fn_00416810(int p0, int p1, int p2)
{
    fn_0043f0a0(p0);
    f_18 = p1;
    f_1c = p2;
    f_00 = &g_00542db8;
    return this;
}
