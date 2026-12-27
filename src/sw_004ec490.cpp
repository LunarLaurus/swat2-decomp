// 0x004ec490 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004ec490(void); int fn_004ffb60(void); };
extern int g_0054f698;

int S1::fn_004ec490(void)
{
    this->f0 = (int)&g_0054f698;
    return this->fn_004ffb60();
}
