// 0x0050f810 OPEN flags=/O2 size=340
// OPEN: DIFFERENT size differs: the object's function "?fn_0050f810@S3@@QAEXHH@Z" is 304 bytes, declared 340; DISTANCE order=74 size=36 slots=0 regs_local=6 regs_eval=6 bytes=228
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int fn_00484320(void); };
struct S2 { int f0; };
struct S3 { int unk0[189]; S6 *f2f4; int f2f8; void fn_0050f810(int, int); };
struct S4 { int unk0[58]; S5 *fe8; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[93]; int f198; int f19c; int f1a0; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S7 { S8 *f0; };
struct S8 { int unk0[31]; int f7c; };
extern int g_00541a4c;
extern int g_005d25c4;
extern int g_005d2fa0;
int fn_00406520(void);
S4 *fn_005027a0(void);
int __stdcall fn_005278c0(int);
int __stdcall fn_00527a34(int);
S7 *fn_00527a64(void);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);

void S3::fn_0050f810(int p1, int p2)
{
    S4 *v0;
    S5 *v1;
    int v2;
    int v3;
    unsigned char v4;
    S2 *v5;
    int v7;
    int v10;
    S6 *v11;

    v0 = fn_005027a0();
    v1 = v0->fe8;
    fn_005278c0(1);
    fn_005278c0(1);
    fn_005278c0(1);
    fn_00527a34(GetParent(v1->f20));
    fn_005278c0(1);
    if (g_005d25c4 != 0) {
        v2 = ((int (*)(void))g_00541a4c)();
        v4 = 1;
        v5 = (S2 *)((int)this + 0x2fc);
        for (v3 = 0; v3 < 4; v3 = v3 + 1, v5 = (S2 *)((int)v5 + 4)) {
            if (p2 == (v2 + 1)) {
            } else {
                v4 = 0;
            }
            v7 = v5->f0;
            if (!v7) {
                ((int *)this)[v3 + 191] = p1;
                v4 = 0;
                v10 = 1;
L0050f8f7:
                if ((char)v10) {
                    this->f2f8 += 1;
                }
                if (!v4) {
                    goto L0050f957;
                }
                v11 = this->f2f4;
                if (!v11) {
                    goto L0050f95c;
                }
                v11->vf24();
                this->f2f4 = 0;
                if (!fn_00527a64()) {
                    goto L0050f946;
                }
                ((S1 * (*)(void))fn_00527a64()->f0->f7c)()->fn_00484320();
                return;
            }
            if (v7 == p1) {
                v10 = 0;
                goto L0050f8f7;
            }
        }
        v10 = 0;
        goto L0050f8f7;
    }
    this->f2f4->vf24();
    this->f2f4 = 0;
    if (fn_00527a64()) {
        ((S1 * (*)(void))fn_00527a64()->f0->f7c)()->fn_00484320();
        return;
    }
L0050f946:
    ((S1 *)0)->fn_00484320();
    return;
L0050f957:
    fn_00406520();
L0050f95c:
    ;
}
