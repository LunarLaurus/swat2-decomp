// 0x004080c0 MATCH flags=/O2 size=69
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0052764a(S2 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; int unk8; int fc; int unk10[15]; char f4c; void fn_004080c0(void); int fn_004082d0(S3 *, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int f0; int f4; unsigned char f8; char f9; short unka; };
extern int g_005d2090;

void S2::fn_004080c0(void)
{
    S3 loc12;

    if (((S1 *)&g_005d2090)->fn_0052764a(this, 0)) {
        loc12.f0 = 0x42;
        loc12.f4 = this->fc;
        loc12.f8 = 3;
        loc12.f9 = this->f4c;
        this->fn_004082d0(&loc12, 0xc);
    }
}
