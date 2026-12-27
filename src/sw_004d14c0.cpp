// 0x004d14c0 MATCH flags=/O2 size=27
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; int f14; S1 *fn_004d14c0(void); };
extern int g_00541b18;
extern int g_0054e640;

S1 *S1::fn_004d14c0(void)
{
    ((int (*)(void))g_00541b18)();
    this->f0 = (int)&g_0054e640;
    this->f10 = 0;
    this->f14 = 0;
    return this;
}
