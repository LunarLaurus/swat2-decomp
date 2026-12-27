// 0x0043db20 MATCH flags=/O2 size=32
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; unsigned char f14; S1 *fn_0043db20(int, char); int fn_0043f0a0(int); };
extern int g_00545de8;

S1 *S1::fn_0043db20(int p1, char p2)
{
    this->fn_0043f0a0(p1);
    this->f0 = (int)&g_00545de8;
    this->f14 = p2;
    return this;
}
