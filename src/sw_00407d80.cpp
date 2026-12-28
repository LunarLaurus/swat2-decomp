// 0x00407d80 MATCH flags=/O2 size=70
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0052764a(S2 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int fc; int unk10[18]; int f58; void fn_00407d80(int); int fn_004082d0(S3 *, int); };
struct S3 { int f0; int f4; int f8; };
extern int g_005d2090;

void S2::fn_00407d80(int p1)
{
    S3 loc12;

    if (((S1 *)&g_005d2090)->fn_0052764a(this, 0)) {
        this->f58 = p1;
        loc12.f0 = 0x47;
        loc12.f4 = this->fc;
        loc12.f8 = p1;
        this->fn_004082d0(&loc12, 0xc);
    }
}
