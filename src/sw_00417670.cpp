// 0x00417670 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_00417670(void); int fn_0043edd0(void); };
extern int g_00542f00;
extern int g_00542f08;

int S1::fn_00417670(void)
{
    this->f0 = (int)&g_00542f08;
    this->f4 = (int)&g_00542f00;
    return this->fn_0043edd0();
}
