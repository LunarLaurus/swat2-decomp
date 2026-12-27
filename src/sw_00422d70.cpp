// 0x00422d70 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00422d70(void); int fn_005164f0(void); };
extern int g_00543ce0;

int S1::fn_00422d70(void)
{
    this->f0 = (int)&g_00543ce0;
    return this->fn_005164f0();
}
