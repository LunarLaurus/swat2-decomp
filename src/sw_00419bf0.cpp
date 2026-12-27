// 0x00419bf0 MATCH flags=/O2 size=56
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; S1 *fn_00419bf0(int, S2 *, S3 *); int fn_0041c630(int, int, int, int, int); };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; };
extern int g_005430d0;
extern int g_005430d8;

S1 *S1::fn_00419bf0(int p1, S2 *p2, S3 *p3)
{
    this->fn_0041c630(p1, p2->f0, p2->f4, p3->f0, p3->f4);
    this->f0 = (int)&g_005430d8;
    this->f4 = (int)&g_005430d0;
    return this;
}
