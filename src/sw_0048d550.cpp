// 0x0048d550 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_0048c6c0(void); int fn_0048d550(void); };
extern int g_0054b320;

int S1::fn_0048d550(void)
{
    this->f0 = (int)&g_0054b320;
    return this->fn_0048c6c0();
}
