// 0x0050f710 MATCH flags=/O2 size=25
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; S1 *fn_0050f710(int, int); };
extern int g_00551858;

S1 *S1::fn_0050f710(int p1, int p2)
{
    this->f0 = (int)&g_00551858;
    this->f4 = p1;
    this->f8 = p2;
    return this;
}
