// 0x0041a3f0 MATCH flags=/O2 size=44
typedef struct S1 S1;
struct S1 { int f0; int unk4; int f8; int unkc; int unk10; int f14; int f18; S1 *fn_0041a3f0(int, int, int, int); int fn_0043f0a0(int); };
extern int g_00543180;

S1 *S1::fn_0041a3f0(int p1, int p2, int p3, int p4)
{
    this->fn_0043f0a0(p1);
    this->f14 = p3;
    this->f8 = p1;
    this->f18 = p4;
    this->f0 = (int)&g_00543180;
    return this;
}
