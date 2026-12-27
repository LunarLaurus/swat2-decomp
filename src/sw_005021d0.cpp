// 0x005021d0 MATCH flags=/O2 size=10
typedef struct S1 S1;
struct S1 { int fn_005020f0(void); };
extern int g_005d2e60;

int fn_005021d0(void)
{
    return ((S1 *)&g_005d2e60)->fn_005020f0();
}
