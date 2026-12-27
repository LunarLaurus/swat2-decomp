// 0x004914b0 MATCH flags=/O2 size=47
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; int fn_00491320(int); S1 *fn_004914b0(int, S2 *); };
struct S2 { int f0; int f4; };
extern int g_0054bbf4;
extern int g_0054bbf8;

S1 *S1::fn_004914b0(int p1, S2 *p2)
{
    this->fn_00491320(p1);
    this->f0 = (int)&g_0054bbf8;
    this->f4 = (int)&g_0054bbf4;
    this->f24 = p2->f0;
    this->f28 = p2->f4;
    return this;
}
