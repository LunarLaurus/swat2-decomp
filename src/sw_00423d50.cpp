// 0x00423d50 MATCH flags=/O2 size=92
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; S1 *fn_00423d50(int, int, S2 *, S3 *, int, int); int fn_0043f0a0(int); };
struct S2 { int f0; int f4; };
struct S3 { int f0; };
extern int g_005422b0;
extern int g_00543df8;
extern int g_00543e00;

S1 *S1::fn_00423d50(int p1, int p2, S2 *p3, S3 *p4, int p5, int p6)
{
    this->fn_0043f0a0(p1);
    this->f14 = (int)&g_005422b0;
    this->f18 = p2;
    this->f1c = p3->f0;
    this->f20 = p3->f4;
    this->f24 = p4->f0;
    this->f30 = 0;
    this->f34 = 0;
    this->f28 = p5;
    this->f0 = (int)&g_00543e00;
    this->f14 = (int)&g_00543df8;
    this->f2c = p6;
    return this;
}
