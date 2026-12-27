// 0x004ce890 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0043edd0(void); int fn_004ce890(void); };
extern int g_0054e530;
extern int g_0054e538;

int S1::fn_004ce890(void)
{
    this->f0 = (int)&g_0054e538;
    this->f4 = (int)&g_0054e530;
    return this->fn_0043edd0();
}
