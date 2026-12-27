// 0x00444220 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00444220(void); int fn_0048c6c0(void); };
extern int g_00546878;

int S1::fn_00444220(void)
{
    this->f0 = (int)&g_00546878;
    return this->fn_0048c6c0();
}
