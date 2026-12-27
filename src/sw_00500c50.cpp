// 0x00500c50 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00500c50(void); };
extern int g_005506e8;
int fn_005278d2(void);

int S1::fn_00500c50(void)
{
    this->f0 = (int)&g_005506e8;
    return fn_005278d2();
}
