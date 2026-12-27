// 0x00520e70 MATCH flags=/O2 size=43
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; S1 *fn_00520e70(int, int, int); };
extern int g_00552558;

S1 *S1::fn_00520e70(int p1, int p2, int p3)
{
    this->f4 = p1;
    this->f8 = p2;
    this->fc = 0;
    this->f10 = p3;
    this->f14 = 0;
    this->f18 = 0;
    this->f0 = (int)&g_00552558;
    return this;
}
