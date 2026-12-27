// 0x0041dc80 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0041dc80(void); int fn_0043edd0(void); };
extern int g_00543668;
extern int g_00543670;

int S1::fn_0041dc80(void)
{
    this->f0 = (int)&g_00543670;
    this->f4 = (int)&g_00543668;
    return this->fn_0043edd0();
}
