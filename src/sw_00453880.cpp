// 0x00453880 MATCH flags=/O2 size=52
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int f0; int f4; };
struct S3 { int unk0[29]; int f74; };
int __stdcall fn_004538c0(S1 *, int);

int __stdcall fn_00453880(S1 *p1, int p2)
{
    S2 loc8;
    int v0 = fn_004538c0(p1, p2);

    loc8.f0 = v0;
    loc8.f4 = v0;
    return !((int (__stdcall *)(S1 *, int, S2 *))p1->f0->f74)(p1, 8, &loc8);
}
