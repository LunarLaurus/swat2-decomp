// 0x00409fe0 OPEN flags=/O2 size=204
// OPEN: DIFFERENT size differs: the object's function "?fn_00409fe0@S1@@QAEHXZ" is 176 bytes, declared 204; DISTANCE order=67 size=28 slots=0 regs_local=1 regs_eval=0 bytes=141
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S2 *f4; S5 *f8; S4 *fc; int unk10; int f14; int f18; int fn_00409fe0(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); };
struct S3 { S4 *fn_0040a0e0(S2 *, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
S3 *fn_005272b0(int);

int S1::fn_00409fe0(void)
{
    int v0;
    S2 *v1;
    int v3;
    S3 *v4;
    S4 *v5;

    v0 = this->f14;
    v1 = this->f4;
    if ((unsigned int)this->f18 > 4) {
        v3 = 0x1f4;
    } else {
        switch (this->f18) {
        case 0:
        case 2:
            goto L0040a023;
        case 1:
            goto L0040a014;
        case 3:
            goto L0040a02a;
        case 4:
            goto L0040a036;
        }
L0040a014:
        v0 = (((((v0 + 1) ^ ((v0 + 1) >> 0x1f)) - ((v0 + 1) >> 0x1f)) & 7) ^ ((v0 + 1) >> 0x1f)) - ((v0 + 1) >> 0x1f);
        v3 = 0x1f4;
        goto L0040a042;
L0040a023:
        v3 = 0x64;
        goto L0040a042;
L0040a02a:
        if ((v0 - 1) >= 0) {
            v0 = v0 - 1;
            v3 = 0x1f4;
        } else {
            v0 = 7;
            v3 = 0x1f4;
            goto L0040a042;
L0040a036:
            this->f8->f14 = 1;
            v3 = 0;
        }
    }
L0040a042:
    v1->vf33(v0);
    v4 = fn_005272b0(0x24);
    if (v4) {
        v5 = v4->fn_0040a0e0(this->f4, v3);
    } else {
        v5 = 0;
    }
    this->fc = v5;
    return v5->vf5();
}
