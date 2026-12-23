// 0x00504950 MATCH flags=/O2 size=33
extern int g_00546548;
extern int g_00550b90;

struct S
{
    int* f_00;
    char pad_04[92];
    int f_60;
    char pad_64[4];
    int* f_68;
    int f_6c;
    void fn_005280d0();
    S* fn_00504950();
};

S* S::fn_00504950()
{
    fn_005280d0();
    f_68 = &g_00546548;
    f_6c = 0;
    f_60 = 0;
    f_00 = &g_00550b90;
    return this;
}
