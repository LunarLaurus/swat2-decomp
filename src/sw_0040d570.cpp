// 0x0040d570 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0040d570(void); int fn_0043edd0(void); };
extern int g_005423b0;
extern int g_005423b8;

int S1::fn_0040d570(void)
{
    this->f0 = (int)&g_005423b8;
    this->f4 = (int)&g_005423b0;
    return this->fn_0043edd0();
}
