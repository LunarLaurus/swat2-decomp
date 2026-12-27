// 0x00420e80 MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int f1c; int f20; S1 *fn_00420e80(int, int); int fn_00520e70(int, int, int); };
struct S2 { int f0; };
extern S2 *g_00541c28;
extern int g_005439e8;

S1 *S1::fn_00420e80(int p1, int p2)
{
    this->fn_00520e70(p1, 0, p2);
    this->f0 = (int)&g_005439e8;
    this->fc = 0xff;
    this->f1c = 0;
    this->f20 = g_00541c28->f0;
    return this;
}
