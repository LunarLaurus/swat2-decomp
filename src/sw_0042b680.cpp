// 0x0042b680 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0042b680(void); int fn_0043edd0(void); };
extern int g_005443c0;
extern int g_005443c8;

int S1::fn_0042b680(void)
{
    this->f0 = (int)&g_005443c8;
    this->f4 = (int)&g_005443c0;
    return this->fn_0043edd0();
}
