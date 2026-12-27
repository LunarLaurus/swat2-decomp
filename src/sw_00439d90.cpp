// 0x00439d90 MATCH flags=/O2 size=68
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int unk2c; int unk30; int unk34; int f38; unsigned char f3c; S1 *fn_00439d90(int, int, int, int, int); int fn_0043eda0(int); };
extern int g_00545a70;
extern int g_00545a78;

S1 *S1::fn_00439d90(int p1, int p2, int p3, int p4, int p5)
{
    this->fn_0043eda0(p1);
    this->f1c = p2;
    this->f20 = p3;
    this->f24 = p5;
    this->f38 = 0;
    this->f3c = 0;
    this->f28 = p4;
    this->f0 = (int)&g_00545a78;
    this->f4 = (int)&g_00545a70;
    return this;
}
