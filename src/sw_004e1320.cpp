// 0x004e1320 OPEN flags=/O2 size=136
// OPEN: DIFFERENT size differs: the object's function "?fn_004e1320@S3@@QAEHXZ" is 144 bytes, declared 136 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=30 size=8 slots=0 regs_local=0 regs_eval=3 bytes=80
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
struct S3 { int unk0[525]; int f834; int unk838[24]; S6 *f898; int fn_004dd6a0(void); int fn_004e1320(void); int fn_004e47b0(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S5 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); };
extern int g_005bfff4;
extern int g_005c0000;
extern int g_005c000c;
extern int g_005c0018;
S5 *__stdcall fn_00527770(int);

int S3::fn_004e1320(void)
{
    S4 *v0;
    int v1;
    S5 *v2;

    if (this->f834 != 0x7b) {
        goto L004e1356;
    }
    if (!this->f898->vf9()) {
        goto L004e134a;
    }
    v0 = (S4 *)*(int *)(S1 *)((int)this + 0x40);
    v1 = (int)&g_005c0018;
    goto L004e1375;
L004e134a:
    ((S1 *)((int)this + 0x40))->vf5((int)&g_005c000c);
    goto L004e1378;
L004e1356:
    if (this->f898->vf9()) {
        ((S2 *)((int)this + 0x40))->vf5((int)&g_005c0000);
    } else {
        v0 = (S4 *)*(int *)(S2 *)((int)this + 0x40);
        v1 = (int)&g_005bfff4;
L004e1375:
        ((int (__stdcall *)(int))v0->f14)(v1);
    }
L004e1378:
    v2 = fn_00527770(0x77);
    v2->vf24();
    if (!v2) {
        goto L004e1397;
    }
    v2->vf1(1);
L004e1397:
    this->fn_004dd6a0();
    return this->fn_004e47b0();
}
