// 0x0045a8d0 MATCH flags=/O2 size=74
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_0052764a(S3 *, int); };
struct S2 { void fn_0045a8d0(S3 *, int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; S4 *f8; int fc; int f10; int f14; unsigned int f18; };
struct S4 { virtual int vf0(int); };

void S2::fn_0045a8d0(S3 *p1, int p2, int p3)
{
    if (((S1 *)(this + 4))->fn_0052764a(p1, 0)) {
        p1->f10 = p2;
        p1->f4 = p3;
        p1->f14 = 1;
        if (p1->fc == 0) {
            if (p1->f18 != 0) {
                return;
            }
            p1->f8->vf0(p2);
            p1->f18 = 1;
        }
    }
}
