// 0x00492610 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00492610(void); };
extern int g_0054be88;
int fn_00527c86(void);

int S1::fn_00492610(void)
{
    this->f0 = (int)&g_0054be88;
    return fn_00527c86();
}
