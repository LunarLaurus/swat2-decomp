// 0x0046c290 MATCH flags=/O2 size=17
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; S2 *fn_0046c290(S2 *, int); };
struct S2 { int f0; };

S2 *S1::fn_0046c290(S2 *p1, int p2)
{
    p1->f0 = this->f0 - p2;
    return p1;
}
