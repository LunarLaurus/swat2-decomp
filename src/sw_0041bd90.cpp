// 0x0041bd90 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0041bd90(void); int fn_0041c760(void); };
extern int g_00543378;
extern int g_00543380;

int S1::fn_0041bd90(void)
{
    this->f0 = (int)&g_00543380;
    this->f4 = (int)&g_00543378;
    return this->fn_0041c760();
}
