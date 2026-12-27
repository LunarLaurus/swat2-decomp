// 0x0042d270 MATCH flags=/O2 size=39
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; unsigned char f18; S1 *fn_0042d270(int, char, int); int fn_0043f290(int, int); };
extern int g_00544620;

S1 *S1::fn_0042d270(int p1, char p2, int p3)
{
    this->fn_0043f290(p1, p3);
    this->f0 = (int)&g_00544620;
    this->f18 = p2;
    return this;
}
