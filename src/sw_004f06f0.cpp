// 0x004f06f0 MATCH flags=/O2 size=62
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; int fn_004f06f0(void); int fn_004ffb60(void); };
struct S2 { int unk0[87]; S3 *f15c; };
struct S3 { int unk0[58]; unsigned int fe8; int unkec; int ff0; };
extern int g_0054fb48;
extern int g_0054fb68;
extern S2 *g_005d2fa0;

int S1::fn_004f06f0(void)
{
    S3 *v1;

    this->f0 = (int)&g_0054fb68;
    if (!((this->f4 == 0) && !this->f8)) {
        (v1 = g_005d2fa0->f15c)->ff0 = 1;
        v1->fe8 = 0;
    }
    this->f0 = (int)&g_0054fb48;
    return this->fn_004ffb60();
}
