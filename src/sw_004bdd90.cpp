// 0x004bdd90 MATCH flags=/O2 size=44
extern int g_0054daf0;

struct S
{
    int* f_00;
    char pad_04[1000];
    int f_3ec;
    int f_3f0;
    char pad_3f4[24];
    int f_40c;
    int f_410;
    void fn_0050b710();
    S* fn_004bdd90();
};

S* S::fn_004bdd90()
{
    fn_0050b710();
    f_00 = &g_0054daf0;
    f_40c = 0;
    f_410 = 0;
    f_3ec = 0;
    f_3f0 = 0;
    return this;
}
