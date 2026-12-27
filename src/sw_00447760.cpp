// 0x00447760 MATCH flags=/O2 size=26
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_00447210(void); int fn_00447760(void); };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[162]; int f288; };
extern S2 *g_005d2fa0;

int S1::fn_00447760(void)
{
    g_005d2fa0->f15c->f288 = 0;
    return this->fn_00447210();
}
