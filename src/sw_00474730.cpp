// 0x00474730 MATCH flags=/O2 size=28
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00473a80(void); S1 *fn_00474730(void); };
struct S2 { int f0; };
extern S2 *g_00541c28;
extern int g_00549610;

S1 *S1::fn_00474730(void)
{
    this->fn_00473a80();
    this->f0 = (int)&g_00549610;
    this->f20 = g_00541c28->f0;
    return this;
}
