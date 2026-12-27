// 0x0040d8d0 MATCH flags=/O2 size=47
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; unsigned char f24; char unk25; short unk26; int f28; S1 *fn_0040d8d0(int, int, int); int fn_0043eda0(int); };
extern int g_00542400;
extern int g_00542408;

S1 *S1::fn_0040d8d0(int p1, int p2, int p3)
{
    this->fn_0043eda0(p1);
    this->f28 = 0;
    this->f24 = 0;
    this->f0 = (int)&g_00542408;
    this->f4 = (int)&g_00542400;
    this->f1c = p2;
    return this;
}
