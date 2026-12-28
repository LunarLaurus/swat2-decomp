// 0x0050f310 MATCH flags=/O2 size=38
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00527b18(int, S3 *); };
struct S2 { int fn_0050f310(int); };
struct S3 { int f0; };

int S2::fn_0050f310(int p1)
{
    S3 loc4;

    loc4.f0 = 0;
    ((S1 *)(this + 0x3c4))->fn_00527b18(p1, &loc4);
    return loc4.f0;
}
