// 0x0051bbd0 MATCH flags=/O2 size=50
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S2 *f4; int f8; void fn_0051bbd0(void); int fn_00527620(int, int); };
struct S2 { S3 *f0; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };

void S1::fn_0051bbd0(void)
{
    S3 *v1;

    while (this->f8 != 0) {
        v1 = this->f4->f0;
        this->fn_00527620(0, 1);
        if (v1) {
            v1->vf1(1);
        }
    }
}
