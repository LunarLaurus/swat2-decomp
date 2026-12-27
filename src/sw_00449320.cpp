// 0x00449320 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00449320(void); int fn_0048c6c0(void); };
extern int g_00546d50;

int S1::fn_00449320(void)
{
    this->f0 = (int)&g_00546d50;
    return this->fn_0048c6c0();
}
