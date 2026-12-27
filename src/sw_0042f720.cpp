// 0x0042f720 MATCH flags=/O2 size=10
typedef struct S1 S1;
struct S1 { int fn_00527776(void); };
extern int g_005d22d4;

int fn_0042f720(void)
{
    return ((S1 *)&g_005d22d4)->fn_00527776();
}
