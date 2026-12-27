// 0x004f4370 MATCH flags=/O2 size=38
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int fn_004f4370(void); int fn_004ffb60(void); };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[60]; int ff0; };
extern int g_00550090;
extern int g_005500b0;
extern S2 *g_005d2fa0;

int S1::fn_004f4370(void)
{
    this->f0 = (int)&g_005500b0;
    g_005d2fa0->f15c->ff0 = 1;
    this->f0 = (int)&g_00550090;
    return this->fn_004ffb60();
}
