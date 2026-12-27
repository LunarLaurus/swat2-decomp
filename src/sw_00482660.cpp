// 0x00482660 MATCH flags=/O2 size=10
typedef struct S1 S1;
struct S1 { int fn_00527776(void); };
extern int g_005d25c0;

int fn_00482660(void)
{
    return ((S1 *)&g_005d25c0)->fn_00527776();
}
