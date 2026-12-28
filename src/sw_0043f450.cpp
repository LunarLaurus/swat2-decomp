// 0x0043f450 MATCH flags=/O2 size=32
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S1 *f4; };
struct S2 { S1 *fn_0043f450(S3 *, int, int); };
struct S3 { int fn_00527896(int); };

S1 *S2::fn_0043f450(S3 *p1, int p2, int p3)
{
    S1 *v0;

    p1->fn_00527896(1);
    return (v0 = (S1 *)(this + 0x60)) == 0 ? 0 : v0->f4;
}
