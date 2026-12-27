// 0x0044b7f0 MATCH flags=/O2 size=78
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char fn_00448e30(int); };
struct S2 { char fn_0044b7f0(int, int, int); };
struct S3 { int fn_0045cf70(int); };
extern S3 *g_005d23ec;

char S2::fn_0044b7f0(int p1, int p2, int p3)
{
    int *v0 = (int *)this;

    g_005d23ec->fn_0045cf70(0);
    if (((S1 *)v0[p1 + 42])->fn_00448e30(p2)) {
        ((int *)this)[p1 + 35] = p3;
        return 1;
    }
    v0[p1 + 35] = 0xd;
    return 0;
}
