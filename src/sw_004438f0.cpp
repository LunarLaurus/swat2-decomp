// 0x004438f0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004438f0(void); };
extern int g_00546650;
int fn_005278e4(void);

int S1::fn_004438f0(void)
{
    this->f0 = (int)&g_00546650;
    return fn_005278e4();
}
