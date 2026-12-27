// 0x00474750 MATCH flags=/O2 size=47
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_00473aa0(int, int, int); S1 *fn_00474750(int, int, int); };
struct S2 { int f0; };
extern S2 *g_00541c28;
extern int g_00549610;

S1 *S1::fn_00474750(int p1, int p2, int p3)
{
    this->fn_00473aa0(p1, p2, p3);
    this->f0 = (int)&g_00549610;
    this->f20 = g_00541c28->f0;
    return this;
}
