// 0x00419cc0 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_00419cc0(void); int fn_0041c760(void); };
extern int g_005430d0;
extern int g_005430d8;

int S1::fn_00419cc0(void)
{
    this->f0 = (int)&g_005430d8;
    this->f4 = (int)&g_005430d0;
    return this->fn_0041c760();
}
