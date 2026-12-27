// 0x0045a980 MATCH flags=/O2 size=43
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; S1 *fn_0045a980(int, int); };
extern int g_00547be8;

S1 *S1::fn_0045a980(int p1, int p2)
{
    this->f4 = 1;
    this->f8 = p1;
    this->fc = 1;
    this->f10 = 0;
    this->f14 = 0;
    this->f18 = 0;
    this->f1c = 0;
    this->f0 = (int)&g_00547be8;
    return this;
}
