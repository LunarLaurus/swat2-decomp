// 0x0043f260 MATCH flags=/O2 size=47
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int unk4; int unk8; S3 *fc; int unk10; int f14; int fn_0043f0a0(S2 *); S1 *fn_0043f260(S2 *, S3 *, int); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { int unk0; int unk4; int f8; };
extern int g_005460d8;

S1 *S1::fn_0043f260(S2 *p1, S3 *p2, int p3)
{
    this->fn_0043f0a0(p1);
    this->f0 = (int)&g_005460d8;
    this->fc = p2;
    p2->f8 = p1->f8;
    this->f14 = p3;
    return this;
}
