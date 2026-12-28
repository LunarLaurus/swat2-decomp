// 0x00516190 OPEN flags=/O2 size=159
// OPEN: DIFFERENT size differs: the object's function "?fn_00516190@S1@@QAEXPAUS2@@@Z" is 160 bytes, declared 159 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=10 size=1 slots=0 regs_local=1 regs_eval=2 bytes=40
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int fc; S4 *f10; S4 *f14; int unk18; int unk1c; int unk20; S5 *f24; void fn_00516190(S2 *); };
struct S2 { virtual int vf0(int); int f4; int f8; };
struct S3 { S4 *fn_00527872(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S4 { virtual void vf0(void); virtual int vf1(int); int f4; int f8; int unkc; int unk10; int f14; S2 *f18; };
struct S5 { S3 *fn_0048a6d0(int); };

void S1::fn_00516190(S2 *p1)
{
    S3 *v0;
    S4 *v1;
    S4 *v2;
    int v3;
    S4 *v4;

    v0 = this->f24->fn_0048a6d0(p1->f4);
    if (v0 == 0) {
        if (!p1) {
            goto L00516228;
        }
        p1->vf0(1);
        return;
    }
    v1 = this->f14;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = this->f10;
    }
    v3 = p1->f8;
    if (v2->f14 > v3) {
        if (!p1) {
            goto L00516228;
        }
        p1->vf0(1);
        return;
    }
    if (v1) {
        v1->vf1(1);
    }
    v4 = v0->fn_00527872();
    v4->f4 = this->fc;
    if (this) {
        v4->f18 = p1;
        v4->f8 = (int)this + 4;
        v4->f14 = v3;
        this->f14 = v4;
        return;
    }
    v4->f18 = p1;
    v4->f8 = 0;
    v4->f14 = v3;
    this->f14 = v4;
L00516228:
    ;
}
