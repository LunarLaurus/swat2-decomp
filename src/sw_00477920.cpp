// 0x00477920 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00477920(void); };
extern int g_00549768;
int fn_005278d2(void);

int S1::fn_00477920(void)
{
    this->f0 = (int)&g_00549768;
    return fn_005278d2();
}
