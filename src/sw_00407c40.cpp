// 0x00407c40 MATCH flags=/O2 size=73
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0052764a(S2 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int fc; int fn_00407c40(int); int fn_004082d0(S3 *, int); };
struct S3 { int f0; int f4; int f8; };
extern int g_005d2090;

int S2::fn_00407c40(int p1)
{
    int v1;
    S3 loc12;

    if (v1 = ((S1 *)&g_005d2090)->fn_0052764a(this, 0)) {
        loc12.f0 = 0x46;
        loc12.f4 = this->fc;
        loc12.f8 = 0xff & p1;
        v1 = this->fn_004082d0(&loc12, 0xc);
    }
    return v1;
}
