// 0x0042eae0 MATCH flags=/O2 size=68
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; int unk28; int unk2c; int unk30; int f34; int f38; S1 *fn_0042eae0(int, S2 *, int, int); int fn_0043eda0(int); };
struct S2 { int f0; int f4; };
extern int g_00544808;
extern int g_00544810;

S1 *S1::fn_0042eae0(int p1, S2 *p2, int p3, int p4)
{
    this->fn_0043eda0(p1);
    this->f1c = 0;
    this->f20 = p2->f0;
    this->f24 = p2->f4;
    this->f34 = p3;
    this->f38 = p4;
    this->f0 = (int)&g_00544810;
    this->f4 = (int)&g_00544808;
    return this;
}
