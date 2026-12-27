// 0x0043c920 MATCH flags=/O2 size=58
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int fn_0043c770(int, int, int); S1 *fn_0043c920(int, int, int); };
struct S2 { int unk0[71]; int f11c; };
extern int g_00545cfc;
extern int g_00545d00;

S1 *S1::fn_0043c920(int p1, int p2, int p3)
{
    this->fn_0043c770(p1, p2, p3);
    this->f0 = (int)&g_00545d00;
    this->f4 = (int)&g_00545cfc;
    this->f8->f11c = 0;
    this->f24 = 0;
    return this;
}
