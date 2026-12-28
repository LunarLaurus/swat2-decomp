// 0x0050f420 OPEN flags=/O2 size=111
// OPEN: DIFFERENT size differs: the object's function "?fn_0050f420@S2@@QAEHH@Z" is 112 bytes, declared 111 (if the 1 extra bytes are the file's own static init and exit code, declare behind=1 on the header line); DISTANCE order=12 size=1 slots=0 regs_local=3 regs_eval=0 bytes=62
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int fn_00527b18(S3 *, S4 *); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[232]; int f3a0; int f3a4; int fn_0050f420(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0[69]; int f114; };
struct S4 { S5 *f0; int f4; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual int vf19(int); };

int S2::fn_0050f420(int p1)
{
    int v0;
    int v1;
    int v2;
    S3 *v3;
    int v4;
    int v5;
    int v6;
    S4 loc8;

L0050f420:
    v0 = this->f3a4;
    loc8.f4 = v0;
    if (v0 <= 0) {
        v6 = v0;
        goto L0050f487;
    }
L0050f437:
    v1 = 0;
L0050f43f:
    v2 = this->f3a0;
    v3 = (S3 *)((int *)v2)[v1];
    loc8.f0 = 0;
    if (!((S1 *)((int)this + 0x3c4))->fn_00527b18(v3, &loc8)) {
        goto L0050f47c;
    }
L0050f461:
    loc8.f0->vf19(v3->f114 + (p1 != 0));
L0050f47c:
    v4 = loc8.f4;
    v1 += 1;
    if (v1 < v4) {
        goto L0050f43f;
    }
L0050f485:
    v6 = v4;
L0050f487:
    return v6;
}
