// 0x004f7f60 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004f7f60(void); int fn_004ffb60(void); };
extern int g_005505b8;

int S1::fn_004f7f60(void)
{
    this->f0 = (int)&g_005505b8;
    return this->fn_004ffb60();
}
