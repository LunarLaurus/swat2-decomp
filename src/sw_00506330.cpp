// 0x00506330 MATCH flags=/O2 size=10
typedef struct S1 S1;
struct S1 { int fn_00506360(void); };
extern int g_005d2fb0;

int fn_00506330(void)
{
    return ((S1 *)&g_005d2fb0)->fn_00506360();
}
