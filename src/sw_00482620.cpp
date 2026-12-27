// 0x00482620 MATCH flags=/O2 size=10
typedef struct S1 S1;
struct S1 { int fn_00527776(void); };
extern int g_005d25b4;

int fn_00482620(void)
{
    return ((S1 *)&g_005d25b4)->fn_00527776();
}
