// 0x00420160 MATCH flags=/O2 size=39
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; unsigned char f18; S1 *fn_00420160(int, int, char); int fn_0043f290(int, int); };
extern int g_00543898;

S1 *S1::fn_00420160(int p1, int p2, char p3)
{
    this->fn_0043f290(p1, p2);
    this->f0 = (int)&g_00543898;
    this->f18 = p3;
    return this;
}
