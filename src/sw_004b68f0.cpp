// 0x004b68f0 MATCH flags=/O2 size=48
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S2 *f4; int f8; int fn_00527620(int, int); };
struct S2 { S3 *f0; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };

void fn_004b68f0(S1 *p1)
{
    for (; p1->f8 != 0; p1->fn_00527620(0, 1)) {
        if (p1->f4->f0) {
            p1->f4->f0->vf1(1);
        }
    }
}
