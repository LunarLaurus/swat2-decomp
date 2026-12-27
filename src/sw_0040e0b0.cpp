// 0x0040e0b0 MATCH flags=/O2 size=32
typedef struct S1 S1;
struct S1 { int f0; S1 *fn_0040e0b0(char); };
extern int g_00542428;
int fn_005273d0(S1 *);

S1 *S1::fn_0040e0b0(char p1)
{
    this->f0 = (int)&g_00542428;
    if (p1 & 1) {
        fn_005273d0(this);
    }
    return this;
}
