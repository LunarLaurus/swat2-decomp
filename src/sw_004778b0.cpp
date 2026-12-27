// 0x004778b0 MATCH flags=/O2 size=10
typedef struct S1 S1;
struct S1 { int fn_004778e0(void); };
extern int g_005d2458;

int fn_004778b0(void)
{
    return ((S1 *)&g_005d2458)->fn_004778e0();
}
