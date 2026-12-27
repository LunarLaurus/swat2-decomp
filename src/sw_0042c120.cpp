// 0x0042c120 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0042c120(void); int fn_005164f0(void); };
extern int g_005444b8;

int S1::fn_0042c120(void)
{
    this->f0 = (int)&g_005444b8;
    return this->fn_005164f0();
}
