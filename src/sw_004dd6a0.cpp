// 0x004dd6a0 OPEN flags=/O2 size=964
// OPEN: DIFFERENT size differs: the object's function "?fn_004dd6a0@S3@@QAEXXZ" is 928 bytes, declared 964; DISTANCE order=125 size=36 slots=3 regs_local=9 regs_eval=30 bytes=688
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_005278c0(int); };
struct S2 { int fn_00527a3a(int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[513]; int f828; int unk82c; int f830; void fn_004dd6a0(void); int fn_004e1e20(S5 *); S4 *fn_00527770(int); };
struct S4 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int unk0; int f4; int unk8; int unkc; int fn_005275de(void); };
extern int g_005d25b4;
int __stdcall fn_005279b0(int);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);

void S3::fn_004dd6a0(void)
{
    int v0;
    S4 *v1;
    S4 *v2;
    S4 *v3;
    S4 *v4;
    S4 *v5;
    S4 *v6;
    S4 *v7;
    S4 *v8;
    S4 *v9;
    S4 *v10;
    S4 *v12;
    S4 *v13;
    S4 *v14;
    S4 *v15;
    S4 *v16;
    S4 *v17;
    S4 *v18;
    S4 *v19;
    int v20;
    S4 *v21;
    S5 loc16;

    if ((S1 *)((int)this + 0x2a8)) {
        v0 = ((S1 *)((int)this + 0x2a8))->f20;
L004dd6cb:
        if (!v0) {
            goto L004dd6ec;
        }
        if (this->f828 == 8) {
            goto L004dd6ec;
        }
        ((S1 *)((int)this + 0x2a8))->fn_005278c0(1);
        ((S1 *)((int)this + 0x238))->fn_005278c0(1);
L004dd6ec:
        switch (this->f828) {
        case 1:
            break;
        case 2:
            KillTimer(this->f20, 3);
            v12 = this->fn_00527770(0x82);
            v12->vf24();
            if (!v12) {
                goto L004dd857;
            }
            v12->vf1(1);
L004dd857:
            v13 = this->fn_00527770(0x83);
            v13->vf24();
            if (!v13) {
                goto L004dd879;
            }
            v13->vf1(1);
L004dd879:
            v20 = 0x84;
            goto L004dd962;
        case 3:
            goto L004dd97f;
        default:
            goto L004dda35;
        case 5:
            v3 = this->fn_00527770(0x86);
            v3->vf24();
            if (!v3) {
                goto L004dd8a5;
            }
            v3->vf1(1);
L004dd8a5:
            v4 = this->fn_00527770(0x87);
            v4->vf24();
            if (!v4) {
                goto L004dd8c7;
            }
            v4->vf1(1);
L004dd8c7:
            v5 = this->fn_00527770(0x88);
            v5->vf24();
            if (!v5) {
                goto L004dd8e9;
            }
            v5->vf1(1);
L004dd8e9:
            v6 = this->fn_00527770(0x89);
            v6->vf24();
            if (!v6) {
                goto L004dd90b;
            }
            v6->vf1(1);
L004dd90b:
            v20 = 0x8a;
            goto L004dd962;
        case 6:
            v1 = this->fn_00527770(0x8b);
            v1->vf24();
            if (!v1) {
                goto L004dd934;
            }
            v1->vf1(1);
L004dd934:
            v2 = this->fn_00527770(0x8c);
            v2->vf24();
            if (!v2) {
                goto L004dd956;
            }
            v2->vf1(1);
L004dd956:
            v20 = 0x8d;
            goto L004dd962;
        case 7:
            v20 = 0xf3;
L004dd962:
            v21 = this->fn_00527770(v20);
            v21->vf24();
            if (!v21) {
                goto L004dda35;
            }
            goto L004dda2c;
        }
        KillTimer(this->f20, 1);
        ((S2 *)((int)this + 0x388))->fn_00527a3a(0);
        ((S2 *)((int)this + 0x3f8))->fn_00527a3a(0);
        v14 = this->fn_00527770(0x7b);
        v14->vf24();
        if (!v14) {
            goto L004dd748;
        }
        v14->vf1(1);
L004dd748:
        v15 = this->fn_00527770(0x7e);
        v15->vf24();
        if (!v15) {
            goto L004dd767;
        }
        v15->vf1(1);
L004dd767:
        v16 = this->fn_00527770(0x7c);
        v16->vf24();
        if (v16) {
            v16->vf1(1);
        }
        v17 = this->fn_00527770(0x7d);
        v17->vf24();
        if (!v17) {
            goto L004dd7a5;
        }
        v17->vf1(1);
L004dd7a5:
        v18 = this->fn_00527770(0x7f);
        v18->vf24();
        if (v18) {
            v18->vf1(1);
        }
        v19 = this->fn_00527770(0x80);
        v19->vf24();
        if (!v19) {
            goto L004dd7e6;
        }
        v19->vf1(1);
L004dd7e6:
        if (this->f830 == 6) {
            fn_005279b0(this->fn_004e1e20(&loc16));
            (&loc16)->fn_005275de();
        }
        v20 = 0x81;
        goto L004dd962;
    }
    v0 = 0;
    goto L004dd6cb;
L004dd97f:
    KillTimer(this->f20, 3);
    v7 = this->fn_00527770(0x82);
    v7->vf24();
    if (!v7) {
        goto L004dd9ad;
    }
    v7->vf1(1);
L004dd9ad:
    v8 = this->fn_00527770(0x83);
    v8->vf24();
    if (!v8) {
        goto L004dd9cf;
    }
    v8->vf1(1);
L004dd9cf:
    v9 = this->fn_00527770(0x84);
    v9->vf24();
    if (!v9) {
        goto L004dd9f1;
    }
    v9->vf1(1);
L004dd9f1:
    v10 = this->fn_00527770(0x8e);
    if (!v10) {
        goto L004dda13;
    }
    v10->vf24();
    v10->vf1(1);
L004dda13:
    v21 = this->fn_00527770(0x81);
    if (!v21) {
        goto L004dda35;
    }
    v21->vf24();
L004dda2c:
    v21->vf1(1);
L004dda35:
    ;
}
