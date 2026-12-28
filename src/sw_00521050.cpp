// 0x00521050 MATCH flags=/O2 size=57
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S2 *f8; int fc; int fn_00521050(void); int fn_00527656(S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };

int S1::fn_00521050(void)
{
    S3 *v1;

    if (this->fc == 0) {
        return 0;
    }
    do {
        v1 = this->f8->f8;
        this->fn_00527656(this->f8);
        if (v1) {
            v1->vf1(1);
        }
    } while (this->fc != 0);
    return 1;
}
