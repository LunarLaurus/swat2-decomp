// 0x0040c650 MATCH flags=/O2 size=61
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; unsigned char f24; char unk25; short unk26; int f28; int f2c; S1 *fn_0040c650(int, int, int, int); int fn_0043eda0(int); };
extern int g_005422b4;
extern int g_005422b8;

S1 *S1::fn_0040c650(int p1, int p2, int p3, int p4)
{
    this->fn_0043eda0(p1);
    this->f1c = p2;
    this->f20 = 0;
    this->f24 = 0;
    this->f28 = p3;
    this->f2c = p4;
    this->f0 = (int)&g_005422b8;
    this->f4 = (int)&g_005422b4;
    return this;
}
