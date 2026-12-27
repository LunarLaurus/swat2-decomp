// 0x00437460 MATCH flags=/O2 size=81
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8[27]; S2 *f74; S1 *fn_00437460(S2 *, int, int, int, int, int, int, int); int fn_0043c330(S2 *, int, int, int, int, int, int, int); };
struct S2 { int unk0[85]; unsigned char f154; };
extern int g_005457a8;
extern int g_005457b0;

S1 *S1::fn_00437460(S2 *p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    this->fn_0043c330(p1, p2, p3, p4, p5, p6, p7, p8);
    this->f0 = (int)&g_005457b0;
    this->f4 = (int)&g_005457a8;
    this->f74 = p1;
    p1->f154 = 1;
    return this;
}
