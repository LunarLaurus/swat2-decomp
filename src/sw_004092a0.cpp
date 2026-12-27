// 0x004092a0 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_004092a0(void); int fn_0043edd0(void); };
extern int g_005420a0;
extern int g_005420a8;

int S1::fn_004092a0(void)
{
    this->f0 = (int)&g_005420a8;
    this->f4 = (int)&g_005420a0;
    return this->fn_0043edd0();
}
