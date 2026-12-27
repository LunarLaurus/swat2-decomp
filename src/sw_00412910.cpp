// 0x00412910 MATCH flags=/O2 size=32
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; S1 *fn_00412910(int); int fn_0043f290(int, int); };
extern int g_005428b0;

S1 *S1::fn_00412910(int p1)
{
    this->fn_0043f290(p1, 0);
    this->f18 = p1;
    this->f0 = (int)&g_005428b0;
    return this;
}
