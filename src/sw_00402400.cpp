// 0x00402400 MATCH flags=/O2 size=72
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[24]; int f60; };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int fn_0050d0c0(int); int fn_0050d100(int); };
extern S2 *g_005d2fa0;

int fn_00402400(S1 *p1, int p2)
{
    if (g_005d2fa0->f15c->fn_0050d100(p2)) {
        if (p1->f60 != 2) {
            if (p1->f60 != 3) {
                return 1;
            }
        }
        g_005d2fa0->f15c->fn_0050d0c0(p2);
    }
    return 0;
}
