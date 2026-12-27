// 0x005184a0 MATCH flags=/O2 size=54
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; S1 *fn_005184a0(int, int, int); int fn_00520e70(int, int, int); };
struct S2 { int f0; };
extern S2 *g_00541c28;
extern int g_00551e30;

S1 *S1::fn_005184a0(int p1, int p2, int p3)
{
    this->fn_00520e70(p1, p2, p3);
    this->f0 = (int)&g_00551e30;
    this->fc = 0xf0;
    this->f1c = g_00541c28->f0;
    return this;
}
