// 0x0048c6c0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0048c6c0(void); };
extern int g_0054af58;
int fn_00527c9e(void);

int S1::fn_0048c6c0(void)
{
    this->f0 = (int)&g_0054af58;
    return fn_00527c9e();
}
