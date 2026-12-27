// 0x00421ab0 OPEN flags=/O2 size=179
// OPEN: DIFFERENT size differs: the object's function "?fn_00421ab0@S1@@QAEXXZ" is 112 bytes, declared 179; DISTANCE order=29 size=67 slots=0 regs_local=5 regs_eval=0 bytes=74
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_00421ab0(void); int fn_0043edd0(void); };
struct S2 { int fn_0051ad80(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int fn_00524ea0(int); };
extern int g_00541cd8;
extern int g_00541d94;
extern int g_00541d9c;
extern int g_00543b20;
extern int g_00543b28;
extern S2 *g_005d313c;

void S1::fn_00421ab0(void)
{
    int v0;
    int v1;

L00421ab0:
    this->f0 = (int)&g_00543b28;
    this->f4 = (int)&g_00543b20;
    v0 = this->f20;
    if (!v0) {
        goto L00421af7;
    }
L00421aeb:
    g_005d313c->fn_0051ad80(v0);
L00421af7:
    this->f8->fn_00524ea0(0);
    ((int (*)(void))g_00541d94)();
    v1 = g_00541d9c;
    ((int (__stdcall *)(int, int))v1)(0x1b, 0);
    ((int (__stdcall *)(int, int))v1)(0x2d, 0);
    ((int (__stdcall *)(int, int))v1)(0x33, 1);
    ((int (__stdcall *)(int))g_00541cd8)(0);
    this->f8->vf33(-1);
    this->fn_0043edd0();
    return;
}
