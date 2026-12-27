// 0x0048a100 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0048a100(void); };
extern int g_0054abc0;
int fn_00527efc(void);

int S1::fn_0048a100(void)
{
    this->f0 = (int)&g_0054abc0;
    return fn_00527efc();
}
