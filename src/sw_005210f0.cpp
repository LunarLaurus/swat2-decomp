// 0x005210f0 OPEN flags=/O2 size=73
// OPEN: DIFFERENT size differs: the object's function "?fn_005210f0@S1@@QAEHXZ" is 80 bytes, declared 73 (if the 7 extra bytes are the file's own static init and exit code, declare behind=7 on the header line); DISTANCE order=13 size=7 slots=0 regs_local=2 regs_eval=0 bytes=54
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; S2 *f8; int fn_005210f0(void); int fn_00527656(S2 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; S2 *f4; S3 *f8; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };

int S1::fn_005210f0(void)
{
    S2 *v0;
    S3 *v3;
    int v4;

    if (!(v0 = this->f8)) {
        goto L00521133;
    }
L005210fc:
    v3 = (v0 = v0->f4)->f8;
    if (v3->f18) {
        this->fn_00527656(v0);
        if (!v3) {
            goto L0052112f;
        }
        v3->vf1(1);
        goto L0052112f;
    }
    if ((v4 = v3->vf5()) == 0) {
L0052112f:
        if (v0 != 0) {
            goto L005210fc;
        }
L00521133:
        v4 = 0;
    }
    return v4;
}
