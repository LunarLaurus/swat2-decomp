// 0x0046c360 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0046c360(void); };
extern int g_00548180;
int fn_00527c86(void);

int S1::fn_0046c360(void)
{
    this->f0 = (int)&g_00548180;
    return fn_00527c86();
}
