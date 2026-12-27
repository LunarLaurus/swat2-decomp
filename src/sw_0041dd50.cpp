// 0x0041dd50 MATCH flags=/O2 size=18
typedef struct S1 S1;
struct S1 { int f0; int f4; int fn_0041dd50(void); int fn_0043edd0(void); };
extern int g_00543690;
extern int g_00543698;

int S1::fn_0041dd50(void)
{
    this->f0 = (int)&g_00543698;
    this->f4 = (int)&g_00543690;
    return this->fn_0043edd0();
}
