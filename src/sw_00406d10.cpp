// 0x00406d10 OPEN flags=/O2 size=306
// OPEN: DIFFERENT byte 21 (address 0x00406d25) differs; DISTANCE order=16 size=0 slots=0 regs_local=8 regs_eval=0 bytes=93
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S3 *f8; void fn_00406d10(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(int); virtual int vf9(int); };
struct S3 { int unk0; S3 *f4; S4 *f8; };
struct S4 { virtual void vf0(void); virtual int vf1(int); int f4; int unk8; int unkc; int f10; int unk14[15]; int f50; int unk54[9]; int f78; };
extern S2 *g_005d20e0;

void S1::fn_00406d10(int p1)
{
    S3 *v1;
    S4 *v3;
    S3 *v9;
    S4 *v11;

    if (!g_005d20e0) {
        goto L00406e3b;
    }
    if (!this->f8) {
        goto L00406d9b;
    }
    v1 = this->f8;
L00406d2f:
    v1 = v1->f4;
    if (!(v3 = v1->f8)->f78) {
        goto L00406d97;
    }
    if (!p1) {
        goto L00406d67;
    }
    if (v3->f4 == 0) {
        g_005d20e0->vf8(v3->f10);
    }
    if (!v3) {
        goto L00406d97;
    }
    v3->vf1(1);
    goto L00406d91;
L00406d67:
    if (v3->f50 != 0) {
        goto L00406d97;
    }
    if (v3->f4 != 0) {
        goto L00406d84;
    }
    g_005d20e0->vf8(v3->f10);
L00406d84:
    if (!v3) {
        goto L00406d97;
    }
    v3->vf1(1);
L00406d91:
L00406d97:
    if (v1 != 0) {
        goto L00406d2f;
    }
L00406d9b:
    if (!this->f8) {
        goto L00406e3b;
    }
    v9 = this->f8;
L00406da6:
    v9 = v9->f4;
    v11 = v9->f8;
    if (!p1) {
        goto L00406ded;
    }
    if (v11->f4 == 0) {
        if (v11->f78 != 0) {
            goto L00406dcf;
        }
        g_005d20e0->vf9(v11->f10);
L00406dcf:
        g_005d20e0->vf8(v11->f10);
    }
    if (!v11) {
        goto L00406e33;
    }
    v11->vf1(1);
    goto L00406e2d;
L00406ded:
    if (v11->f50 != 0) {
        goto L00406e33;
    }
    if (v11->f4 != 0) {
        goto L00406e20;
    }
    if (v11->f78 == 0) {
        g_005d20e0->vf9(v11->f10);
    }
    g_005d20e0->vf8(v11->f10);
L00406e20:
    if (!v11) {
        goto L00406e33;
    }
    v11->vf1(1);
L00406e2d:
L00406e33:
    if (v9 != 0) {
        goto L00406da6;
    }
L00406e3b:
    ;
}
