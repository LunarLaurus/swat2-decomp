// 0x00521090 OPEN flags=/O2 size=86
// OPEN: DIFFERENT size differs: the object's function "?fn_00521090@S1@@QAEHH@Z" is 80 bytes, declared 86; DISTANCE order=8 size=6 slots=0 regs_local=4 regs_eval=0 bytes=72
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S2 *f8; int fn_00521090(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S2 *f4; S3 *f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int fc; int unk10; int unk14; int f18; };
int __stdcall fn_00527656(S2 *);

int S1::fn_00521090(int p1)
{
    S2 *v1;
    S2 *v2;
    S3 *v3;
    int v4;

    if (!(v1 = this->f8)) {
        goto L005210dd;
    }
L005210a1:
    v2 = v1->f4;
    if ((v3 = v1->f8)->f18) {
        fn_00527656(v1);
        if (!v3) {
            goto L005210d9;
        }
        v3->vf1(1);
        goto L005210d9;
    }
    if (v3->fc <= p1) {
        goto L005210dd;
    }
    v4 = v3->vf5();
    if (v4 == 0) {
L005210d9:
        if (v2 != 0) {
            goto L005210a1;
        }
L005210dd:
        v4 = 0;
    }
    return v4;
}
