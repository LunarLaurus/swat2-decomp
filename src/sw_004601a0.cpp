// 0x004601a0 OPEN flags=/O2 size=192
// OPEN: DIFFERENT size differs: the object's function "?fn_004601a0@S1@@QAEPAUS2@@XZ" is 144 bytes, declared 192; DISTANCE order=20 size=48 slots=0 regs_local=4 regs_eval=2 bytes=112
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[17]; S2 *f44; int unk48; int unk4c; int unk50; int f54; int f58; int f5c; S3 *fn_00407530(int, int, int, int, int, int, int, int); int fn_0045ff70(int); S2 *fn_004601a0(void); int fn_00460260(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0; int f4; int f8; };
struct S3 { int fn_00407b70(int); };
extern int g_0057aa34;
S1 *fn_005272b0(int);
S2 *fn_005278b4(void);

S2 *S1::fn_004601a0(void)
{
    S3 *v4;
    S1 *v1;
    S3 *v2;
    S2 *v3;

    if (!this->f44->f8) {
        v1 = this;
        return v3 = this->f44;
    }
    if (this->f5c) {
        this->fn_00460260();
    }
    if ((this->f54 + 1) < this->f44->f8) {
        this->f54++;
    }
    this->fn_0045ff70(((int *)this->f44->f4)[this->f54]);
    this->f58 = this->f54;
    if (v1 = fn_005272b0(0x80)) {
        v4 = v1->fn_00407530((int)&g_0057aa34, 1, 1, 0, 0, 0, 0, 1);
        goto L00460238;
    }
    v2 = 0;
L00460238:
    v3 = fn_005278b4();
    v2->fn_00407b70(1);
    return v3;
}
