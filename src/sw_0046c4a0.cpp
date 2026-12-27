// 0x0046c4a0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0046c4a0(void); };
extern int g_00548288;
int fn_00527c9e(void);

int S1::fn_0046c4a0(void)
{
    this->f0 = (int)&g_00548288;
    return fn_00527c9e();
}
