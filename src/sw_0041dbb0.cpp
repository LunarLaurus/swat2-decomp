// 0x0041dbb0 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0041dbb0(void); int fn_0043edd0(void); };
extern int g_00543640;
extern int g_00543648;

int S1::fn_0041dbb0(void)
{
    this->f0 = (int)&g_00543648;
    this->f4 = (int)&g_00543640;
    return this->fn_0043edd0();
}
