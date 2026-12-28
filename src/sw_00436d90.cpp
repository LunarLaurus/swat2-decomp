// 0x00436d90 MATCH flags=/O2 size=45
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; char unk20; unsigned char f21; S1 *fn_00436d90(int, int, char); int fn_0043f0a0(int); };
extern unsigned int g_00545780;

S1 *S1::fn_00436d90(int p1, int p2, char p3)
{
    this->fn_0043f0a0(p1);
    this->f0 = (int)&g_00545780;
    this->f21 = p3;
    this->f18 = p2;
    this->f14 = this->f4;
    return this;
}
