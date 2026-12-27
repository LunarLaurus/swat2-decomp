// 0x0047a830 MATCH flags=/O2 size=54
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; S1 *fn_0047a830(int, int, int); int fn_00520e70(int, int, int); };
struct S2 { int f0; };
extern S2 *g_00541c28;
extern int g_005499e8;

S1 *S1::fn_0047a830(int p1, int p2, int p3)
{
    this->fn_00520e70(p1, p2, p3);
    this->f0 = (int)&g_005499e8;
    this->fc = 0xf0;
    this->f1c = g_00541c28->f0;
    return this;
}
