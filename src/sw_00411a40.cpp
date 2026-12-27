// 0x00411a40 MATCH flags=/O2 size=37
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; S1 *fn_00411a40(int); int fn_0043f0a0(int); };
extern int g_00542778;

S1 *S1::fn_00411a40(int p1)
{
    this->fn_0043f0a0(p1);
    this->f14 = p1;
    this->f0 = (int)&g_00542778;
    this->f18 = 0;
    return this;
}
