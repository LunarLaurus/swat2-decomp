// 0x00520ff0 OPEN flags=/O2 size=88
// OPEN: DIFFERENT size differs: the object's function "?fn_00520ff0@S1@@QAEXH@Z" is 80 bytes, declared 88; DISTANCE order=17 size=8 slots=0 regs_local=13 regs_eval=4 bytes=67
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; S2 *f4; int unk8; int fc; void fn_00520ff0(int); int fn_00527656(S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { S2 *f0; int unk4; S3 *f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { virtual void vf0(void); virtual int vf1(int); int unk4; int unk8; int unkc; int f10; };

void S1::fn_00520ff0(int p1)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S3 *v3;

L00520ff0:
    if (this->fc != 0) {
        goto L00521000;
    }
L00520ffa:
    return;
L00521000:
    if (!this->f4) {
        goto L00521043;
    }
L0052100c:
    v0 = this->f4;
    v1 = this->f4;
L00521012:
    v2 = v1->f0;
    if (v1->f8->f10 != p1) {
        goto L0052103b;
    }
L0052101e:
    v3 = v0->f8;
    this->fn_00527656(v0);
    if (!v3) {
        goto L00521036;
    }
L0052102d:
    v3->vf1(1);
L00521036:
L0052103b:
    if (v2 != 0) {
        v0 = v2;
        v1 = v2;
        goto L00521012;
    }
L00521041:
L00521043:
    return;
}
