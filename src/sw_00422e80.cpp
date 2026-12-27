// 0x00422e80 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_00422e80(void); int fn_0043edd0(void); };
extern int g_00543d08;
extern int g_00543d10;

int S1::fn_00422e80(void)
{
    this->f0 = (int)&g_00543d10;
    this->f4 = (int)&g_00543d08;
    return this->fn_0043edd0();
}
