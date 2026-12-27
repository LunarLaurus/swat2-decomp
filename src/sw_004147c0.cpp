// 0x004147c0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004147c0(void); int fn_0043f110(void); };
extern int g_00542a18;

int S1::fn_004147c0(void)
{
    this->f0 = (int)&g_00542a18;
    return this->fn_0043f110();
}
