// 0x00406a00 MATCH flags=/O2 size=10
typedef struct S1 S1;
struct S1 { int fn_00406a10(void); };
extern int g_005d2090;

int fn_00406a00(void)
{
    return ((S1 *)&g_005d2090)->fn_00406a10();
}
