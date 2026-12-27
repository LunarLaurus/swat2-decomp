// 0x00428be0 OPEN flags=/O2 size=218
// OPEN: DIFFERENT size differs: the object's function "?fn_00428be0@S3@@QAEHH@Z" is 144 bytes, declared 218; DISTANCE order=47 size=74 slots=0 regs_local=1 regs_eval=9 bytes=117
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; S6 *f4; int unk8; S4 *fc; int f10; int unk14; int unk18; int f1c; int f20; int f24; int fn_00428be0(int); };
struct S4 { virtual void vf0(void); virtual int vf1(int); int f4; S1 *f8; int fc; int fn_0043f020(void); };
struct S5 { int fn_0051ace0(S3 *, int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); };
extern int g_005441d0;
extern S5 *g_005d313c;
S4 *fn_005272b0(int);

int S3::fn_00428be0(int p1)
{
    S4 *v0;
    S4 *v1;
    S1 *v2;
    S4 *v3;
    int v4;

L00428be0:
    if (!this->f1c) {
        goto L00428c94;
    }
L00428c04:
    v0 = this->fc;
    if (!v0) {
        goto L00428c1a;
    }
L00428c0c:
    v0->vf1(1);
    this->fc = 0;
L00428c1a:
    v1 = fn_005272b0(0x14);
    if (!v1) {
        goto L00428c58;
    }
L00428c36:
    v1->fn_0043f020();
    v2 = (S1 *)((int)this - 4);
    *(int *)v1 = (int)(S2 *)&g_005441d0;
    v1->f8 = v2;
    v1->fc = 0;
    v1->f4 = v2->f8;
    v3 = v1;
    goto L00428c5a;
L00428c58:
    v3 = 0;
L00428c5a:
    this->fc = v3;
    v4 = g_005d313c->fn_0051ace0((int)this - 4 ? this : 0, this->f24);
    this->f20 = v4;
    return v4;
L00428c94:
    this->f10 = 1;
    return this->f4->vf33(-1);
}
