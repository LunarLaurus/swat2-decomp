// 0x00518b10 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0043edd0(void); int fn_00518b10(void); };
extern int g_00551e98;
extern int g_00551ea0;

int S1::fn_00518b10(void)
{
    this->f0 = (int)&g_00551ea0;
    this->f4 = (int)&g_00551e98;
    return this->fn_0043edd0();
}
