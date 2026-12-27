// 0x00427fc0 MATCH flags=/O2 size=34
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; unsigned char f18; S1 *fn_00427fc0(int); int fn_0043f0a0(int); };
extern int g_005440e0;

S1 *S1::fn_00427fc0(int p1)
{
    this->fn_0043f0a0(p1);
    this->f14 = p1;
    this->f18 = 0;
    this->f0 = (int)&g_005440e0;
    return this;
}
