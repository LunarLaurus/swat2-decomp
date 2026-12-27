// 0x0047d3c0 MATCH flags=/O2 size=34
typedef struct S1 S1;
struct S1 { int f0; int unk4[14]; int f3c; int f40; S1 *fn_0047d3c0(void); };
extern int g_00541aa4;
extern int g_00549d30;
extern int g_00583fc8;

S1 *S1::fn_0047d3c0(void)
{
    ((int (__stdcall *)(int, int))g_00541aa4)((int)&g_00583fc8, 0x10);
    this->f0 = (int)&g_00549d30;
    this->f3c = 0;
    this->f40 = 0;
    return this;
}
