// 0x004212e0 MATCH flags=/O2 size=56
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; S1 *fn_004212e0(int, int, int); int fn_0043eda0(int); };
struct S2 { int unk0[87]; char unk15c; unsigned char f15d; };
extern int g_00543a30;
extern int g_00543a38;

S1 *S1::fn_004212e0(int p1, int p2, int p3)
{
    this->fn_0043eda0(p1);
    this->f1c = p2;
    this->f20 = p3;
    this->f0 = (int)&g_00543a38;
    this->f4 = (int)&g_00543a30;
    this->f8->f15d = 1;
    return this;
}
