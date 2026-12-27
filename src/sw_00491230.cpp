// 0x00491230 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00491230(void); int fn_005164f0(void); };
extern int g_0054bb78;

int S1::fn_00491230(void)
{
    this->f0 = (int)&g_0054bb78;
    return this->fn_005164f0();
}
