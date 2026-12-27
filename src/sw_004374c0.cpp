// 0x004374c0 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_004374c0(void); int fn_0043c140(void); };
extern int g_005457a8;
extern int g_005457b0;

int S1::fn_004374c0(void)
{
    this->f0 = (int)&g_005457b0;
    this->f4 = (int)&g_005457a8;
    return this->fn_0043c140();
}
