// 0x0042cfd0 MATCH flags=/O2 size=60
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; unsigned char f24; S1 *fn_0042cfd0(int, int, int, int, char, int); int fn_0043f290(int, int); };
extern int g_005445f8;

S1 *S1::fn_0042cfd0(int p1, int p2, int p3, int p4, char p5, int p6)
{
    this->fn_0043f290(p1, p6);
    this->f18 = p2;
    this->f1c = p3;
    this->f0 = (int)&g_005445f8;
    this->f24 = p5;
    this->f20 = p4;
    return this;
}
