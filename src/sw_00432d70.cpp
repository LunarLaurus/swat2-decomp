// 0x00432d70 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00432d70(void); int fn_005164f0(void); };
extern int g_00544a30;

int S1::fn_00432d70(void)
{
    this->f0 = (int)&g_00544a30;
    return this->fn_005164f0();
}
