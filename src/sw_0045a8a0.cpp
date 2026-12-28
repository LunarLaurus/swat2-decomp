// 0x0045a8a0 MATCH flags=/O2 size=38
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S3 *fn_0052764a(int, int); };
struct S2 { int fn_0045a8a0(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; S4 *f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };

int S2::fn_0045a8a0(int p1)
{
    S3 *v0 = ((S1 *)(this + 4))->fn_0052764a(p1, 0);

    if (v0) {
        v0->f8->f18 = 1;
        return 1;
    }
    return 0;
}
