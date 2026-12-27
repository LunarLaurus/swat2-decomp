// 0x004d1400 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004d1000(void); int fn_004d1400(void); };
extern int g_0054e610;

int S1::fn_004d1400(void)
{
    this->f0 = (int)&g_0054e610;
    return this->fn_004d1000();
}
