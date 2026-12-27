// 0x004ee990 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004ee990(void); int fn_004eed90(void); };
extern int g_0054f9d8;

int S1::fn_004ee990(void)
{
    this->f0 = (int)&g_0054f9d8;
    return this->fn_004eed90();
}
