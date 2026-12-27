// 0x00417900 MATCH flags=/O2 size=45
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int unk1c; int unk20; unsigned char f24; char unk25; short unk26; int f28; S1 *fn_00417900(int, int); int fn_0043f0a0(int); };
extern int g_00542f28;

S1 *S1::fn_00417900(int p1, int p2)
{
    this->fn_0043f0a0(p1);
    this->f14 = p1;
    this->f18 = p2;
    this->f24 = 0;
    this->f28 = 0;
    this->f0 = (int)&g_00542f28;
    return this;
}
