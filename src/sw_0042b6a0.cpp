// 0x0042b6a0 OPEN flags=/O2 size=259
// OPEN: DIFFERENT size differs: the object's function "?fn_0042b6a0@S1@@QAEXXZ" is 256 bytes, declared 259; DISTANCE order=17 size=3 slots=0 regs_local=3 regs_eval=0 bytes=210
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; int f18; int f1c; S2 *f20; int unk24; char f28; void fn_0042b6a0(void); };
struct S2 { S2 *fn_00525000(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual int vf22(S2 *, int); int unk4[113]; int f1c8; };
extern int g_00541d94;
extern int g_00541d98;
extern S3 *g_005d2fa0;
int fn_004a8fb0(int, S2 *, int, int);
int fn_004a90f0(int, S2 *, int, int);

void S1::fn_0042b6a0(void)
{
    int v3;
    int v0;
    int v1;
    S2 *v2;

    v0 = g_00541d94;
    ((int (*)(void))v0)();
    v1 = g_00541d98;
    if (((char (__stdcall *)(int, int))g_00541d98)(0x41, 0)) {
        this->f14 = 1;
        return;
    }
    if (g_005d2fa0->vf22(this->f8, this->f1c) == 0) {
        this->f14 = 1;
        this->f18 = 1;
        return;
    }
    this->f20 = this->f8;
    v2 = this->f8->fn_00525000();
    if (v2) {
        this->f20 = v2;
    }
    ((int (__stdcall *)(int, int))v0)(0x17, 0);
    if (!((char (*)(void))v1)()) {
        if (g_005d2fa0->f1c8 != 0) {
            goto L0042b78b;
        }
        fn_004a90f0(this->f1c, this->f20, 2, 0xf0);
        this->f28 = 1;
        return;
    }
    if (g_005d2fa0->f1c8 != 0) {
        fn_004a8fb0(this->f1c, this->f20, 2, 0xf0);
        this->f28 = 1;
        return;
    }
    fn_004a90f0(this->f1c, this->f20, 2, 0xf0);
    this->f28 = 1;
    return;
L0042b78b:
    v3 = 0xf0;
    fn_004a8fb0(this->f1c, this->f20, 2, v3);
    this->f28 = 1;
}
