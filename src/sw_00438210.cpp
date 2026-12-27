// 0x00438210 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_00438210(void); int fn_0043edd0(void); };
extern int g_00545870;
extern int g_00545878;

int S1::fn_00438210(void)
{
    this->f0 = (int)&g_00545878;
    this->f4 = (int)&g_00545870;
    return this->fn_0043edd0();
}
