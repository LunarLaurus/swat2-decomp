// 0x004efc60 MATCH flags=/O2 size=62
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fn_004efc60(void); int fn_004ffb60(void); };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[56]; int fe0; int unke4; int unke8; int unkec; int ff0; };
extern int g_0054fa88;
extern int g_0054faa8;
extern S2 *g_005d2fa0;

int S1::fn_004efc60(void)
{
    S3 *v0;

    this->f0 = (int)&g_0054faa8;
    if (!((this->f4 == 0) && !this->f8)) {
        (v0 = g_005d2fa0->f15c)->ff0 = 1;
        v0->fe0 = 0;
    }
    this->f0 = (int)&g_0054fa88;
    return this->fn_004ffb60();
}
