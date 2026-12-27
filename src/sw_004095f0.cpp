// 0x004095f0 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_004095f0(void); int fn_0043edd0(void); };
extern int g_005420f0;
extern int g_005420f8;

int S1::fn_004095f0(void)
{
    this->f0 = (int)&g_005420f8;
    this->f4 = (int)&g_005420f0;
    return this->fn_0043edd0();
}
