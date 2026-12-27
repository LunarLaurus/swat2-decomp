// 0x00415b70 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_00415b70(void); int fn_0043edd0(void); };
extern int g_00542c78;
extern int g_00542c80;

int S1::fn_00415b70(void)
{
    this->f0 = (int)&g_00542c80;
    this->f4 = (int)&g_00542c78;
    return this->fn_0043edd0();
}
