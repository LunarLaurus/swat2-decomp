// 0x004330e0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004330e0(void); int fn_0043f110(void); };
extern int g_00544a80;

int S1::fn_004330e0(void)
{
    this->f0 = (int)&g_00544a80;
    return this->fn_0043f110();
}
