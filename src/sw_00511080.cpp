// 0x00511080 OPEN flags=/O2 size=84
// OPEN: DIFFERENT size differs: the object's function "?fn_00511080@@YAHXZ" is 80 bytes, declared 84; DISTANCE order=7 size=4 slots=0 regs_local=0 regs_eval=8 bytes=31
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[125]; int f1f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0[56]; S4 *fe0; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual int vf29(void); virtual int vf30(int, int); virtual int vf31(int, int, int); };
struct S5 { S6 *f0; };
struct S6 { int unk0[31]; int f7c; };
S2 *fn_00527a16(void);
S5 *fn_00527a64(void);

int fn_00511080(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    int v3;
    int v4;
    S1 *v5;

    v0 = fn_00527a16();
    v1 = v0->f4;
    v2 = v1->fe0;
    v3 = v2->vf29();
    v4 = v2->vf30(v3, 0);
    if (!fn_00527a64()) {
        v5 = 0;
L005110bf:
        v5->f1f4 = v4;
        return v2->vf31(v4, v3, 1);
    }
    v5 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L005110bf;
}
