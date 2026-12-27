// 0x00426900 MATCH flags=/O2 size=63
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int f24; int unk28; int unk2c; int unk30; int unk34; int f38; S1 *fn_00426900(int, int, int); int fn_0043eda0(int); };
extern int g_00543ed4;
extern int g_00543ed8;

S1 *S1::fn_00426900(int p1, int p2, int p3)
{
    this->fn_0043eda0(p1);
    this->f0 = (int)&g_00543ed8;
    this->f4 = (int)&g_00543ed4;
    this->f1c = p2;
    if (p3 < 28) {
        p3 = 0x1c;
    }
    this->f38 = p3;
    this->f24 = 0;
    return this;
}
