// 0x0046c320 MATCH flags=/O2 size=25
extern int g_00548180;

struct S
{
    int* f_00;
    char pad_04[80];
    int f_54;
    void fn_00527c7a();
    S* fn_0046c320();
};

S* S::fn_0046c320()
{
    fn_00527c7a();
    f_00 = &g_00548180;
    f_54 = 0;
    return this;
}
