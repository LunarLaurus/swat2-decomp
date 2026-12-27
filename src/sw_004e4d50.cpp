// 0x004e4d50 MATCH flags=/O2 size=44
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[94]; int f178; int unk17c; int unk180; int unk184; int f188; int unk18c; int unk190; int f194; S2 *fn_004e4d50(void); };
struct S2 { int unk0[86]; int f158; };
struct S3 { int f0; };
extern S3 *g_00541c28;
extern S2 *g_005d2fa0;

S2 *S1::fn_004e4d50(void)
{
    S2 *v0;

    this->f178 = 0;
    this->f188 = g_00541c28->f0;
    this->f194 = (v0 = g_005d2fa0)->f158 + 0x70;
    return v0;
}
