// 0x00438f50 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0041c760(void); int fn_00438f50(void); };
extern int g_00545968;
extern int g_00545970;

int S1::fn_00438f50(void)
{
    this->f0 = (int)&g_00545970;
    this->f4 = (int)&g_00545968;
    return this->fn_0041c760();
}
