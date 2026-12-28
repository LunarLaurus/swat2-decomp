// 0x00407d30 MATCH flags=/O2 size=75
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0052764a(S2 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int fc; void fn_00407d30(int, int); int fn_004082d0(S3 *, int); };
struct S3 { int f0; int f4; int f8; int fc; };
extern int g_005d2090;

void S2::fn_00407d30(int p1, int p2)
{
    S3 loc16;

    if (((S1 *)&g_005d2090)->fn_0052764a(this, 0)) {
        loc16.f4 = this->fc;
        loc16.f8 = p1;
        loc16.f0 = 0x44;
        loc16.fc = p2;
        this->fn_004082d0(&loc16, 0x10);
    }
}
