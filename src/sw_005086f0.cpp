// 0x005086f0 MATCH flags=/O2 size=20
typedef struct S1 S1;
struct S1 { int unk0[269]; int f434; int fn_005086f0(void); };
extern int g_00541d94;

int S1::fn_005086f0(void)
{
    int v0 = this->f434;

    return v0 ? ((int (*)(void))g_00541d94)() : v0;
}
