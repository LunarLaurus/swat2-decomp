// 0x0044f1d0 OPEN flags=/O2 size=476
// OPEN: DIFFERENT size differs: the object's function "?fn_0044f1d0@S5@@QAEHXZ" is 416 bytes, declared 476; DISTANCE order=98 size=60 slots=0 regs_local=3 regs_eval=13 bytes=285
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
typedef struct S13 S13;
struct S1 { int unk0[49]; int fc4; };
struct S2 { int unk0[50]; int fc8; };
struct S3 { int unk0[51]; int fcc; };
struct S4 { int fn_004e4d80(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4[69]; int f118; int unk11c; int f120; int f124; int f128; int unk12c; int unk130; int f134; int fn_0044f1d0(void); };
struct S6 { S7 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S7 { int fn_00407b70(int); };
struct S8 { int unk0[87]; S9 *f15c; int unk160[193]; int f464; int f468; int unk46c; int unk470; int f474; };
struct S9 { int unk0[206]; int f338; };
struct S10 { int f0; };
struct S11 { int unk0[49]; int fc4; };
struct S12 { S13 *f0; };
struct S13 { int unk0[31]; int f7c; };
extern S10 *g_00541ae0;
extern int g_0057769c;
extern int g_005d2090;
extern int g_005d23dc;
extern int g_005d23ec;
extern int g_005d25d4;
extern int g_005d2650;
extern S8 *g_005d2fa0;
extern int g_005d2fe0;
int fn_00407430(void);
S11 *fn_005027a0(void);
S6 *fn_005272b0(int);
int __stdcall fn_005278c0(int);
S12 *fn_00527a64(void);

int S5::fn_0044f1d0(void)
{
    S6 *v0;
    S7 *v1;
    S8 *v2;
    S9 *v3;
    S1 *v4;
    S2 *v5;
    S3 *v6;
    S8 *v7;
    int v8;
    S8 *v9;
    int v10;
    int v11;

    v0 = fn_005272b0(0x80);
    if (!v0) {
        v1 = 0;
L0044f21f:
        v1->fn_00407b70(1);
        v2 = g_005d2fa0;
        v3 = v2->f15c;
        if (!v3) {
            goto L0044f255;
        }
        if (!v3->f338) {
            goto L0044f255;
        }
        g_00541ae0->f0 = 7;
        goto L0044f262;
    }
    v1 = v0->fn_00407530((int)&g_0057769c, 0, 1, 0, 0, 0, 0, 1);
    goto L0044f21f;
L0044f255:
    g_00541ae0->f0 = this->f118;
L0044f262:
    if (!fn_00527a64()) {
        v4 = 0;
L0044f27b:
        v4->fc4 = this->f120;
        if (!fn_00527a64()) {
            v5 = 0;
L0044f2a0:
            v5->fc8 = this->f124;
            if (!fn_00527a64()) {
                v6 = 0;
L0044f2c5:
                v6->fcc = this->f128;
                if (g_005d23dc) {
                    fn_005278c0(1);
                }
                if (!g_005d2fe0) {
                    goto L0044f2f3;
                }
                fn_005278c0(1);
L0044f2f3:
                if (g_005d25d4) {
                    fn_005278c0(1);
                }
                if (!fn_005027a0()->fc4) {
                    goto L0044f323;
                }
                fn_005027a0();
                fn_005278c0(1);
L0044f323:
                if (!g_005d23ec) {
                    goto L0044f334;
                }
                fn_005278c0(1);
L0044f334:
                if (!this->f134) {
                    v7 = g_005d2fa0;
                    v8 = v7->f474;
                    if (v8 == 3) {
                        goto L0044f361;
                    }
                    if (v8 != 2) {
                        goto L0044f36b;
                    }
L0044f361:
                    fn_00407430();
L0044f36b:
                    v9 = g_005d2fa0;
                    v10 = v9->f468;
                    if (v10 <= 0) {
                        return this->vf24();
                    }
                    v11 = 0;
                    do {
                        ((S4 *)((int *)g_005d2fa0->f464)[v11])->fn_004e4d80();
                        v11 = v11 + 1;
                    } while (v11 < v10);
                    return this->vf24();
                }
                fn_005278c0(1);
                return this->vf24();
            }
            v6 = ((S3 * (*)(void))fn_00527a64()->f0->f7c)();
            goto L0044f2c5;
        }
        v5 = ((S2 * (*)(void))fn_00527a64()->f0->f7c)();
        goto L0044f2a0;
    }
    v4 = ((S1 * (*)(void))fn_00527a64()->f0->f7c)();
    goto L0044f27b;
}
