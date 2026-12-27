// 0x00518980 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_005164f0(void); int fn_00518980(void); };
extern int g_00551e70;

int S1::fn_00518980(void)
{
    this->f0 = (int)&g_00551e70;
    return this->fn_005164f0();
}
