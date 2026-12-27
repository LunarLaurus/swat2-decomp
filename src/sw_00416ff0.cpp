// 0x00416ff0 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_00416ff0(void); int fn_0043edd0(void); };
extern int g_00542e50;
extern int g_00542e58;

int S1::fn_00416ff0(void)
{
    this->f0 = (int)&g_00542e58;
    this->f4 = (int)&g_00542e50;
    return this->fn_0043edd0();
}
