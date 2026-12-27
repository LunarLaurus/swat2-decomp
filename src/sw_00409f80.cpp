// 0x00409f80 MATCH flags=/O2 size=41
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; S2 *f4; int unk8; int unkc; int unk10; unsigned int f14; int f18; S1 *fn_00409f80(int); int fn_0043f0a0(int); };
struct S2 { int unk0[28]; int f70; };
extern int g_00542190;

S1 *S1::fn_00409f80(int p1)
{
    this->fn_0043f0a0(p1);
    this->f0 = (int)&g_00542190;
    this->f14 = this->f4->f70;
    this->f18 = 0;
    return this;
}
