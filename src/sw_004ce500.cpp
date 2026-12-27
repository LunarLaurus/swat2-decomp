// 0x004ce500 OPEN flags=/O2 size=449
// OPEN: DIFFERENT size differs: the object's function "?fn_004ce500@S1@@QAEXXZ" is 288 bytes, declared 449; DISTANCE order=103 size=161 slots=0 regs_local=20 regs_eval=3 bytes=222
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S4 *f8; int unkc; int f10; int f14; int unk18; int f1c; int unk20; int unk24; int f28; void fn_004ce500(void); };
struct S2 { int f0; int f4; int fn_0043eda0(S4 *); int fn_0043f260(S1 *, S2 *, int); };
struct S3 { int unk0[87]; int f15c; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual int vf44(void); int fn_00523b20(int, int); int fn_005248b0(int); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_0054e530;
extern int g_0054e538;
extern int g_005d09e0;
extern S3 *g_005d2fa0;
int fn_004ce8b0(S4 *, int, int);
int __stdcall fn_0050cfa0(S4 *, int, int);
S2 *fn_005272b0(int);

void S1::fn_004ce500(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S2 *v4;
    S2 *v5;
    int v6;
    S2 *v7;
    S2 *v8;

L004ce500:
    v0 = 0;
    this->f14 = 1;
    ((int (*)(void))g_00541d94)();
    v1 = g_00541d98;
    if (((char (__stdcall *)(int, int))v1)(0x18, 0) != 0) {
        goto L004ce6ae;
    }
L004ce54b:
    if (((char (__stdcall *)(int, int))v1)(0x40, 0) != 0) {
        goto L004ce6ae;
    }
L004ce55a:
    v2 = fn_004ce8b0(this->f8, this->f28, 1);
    if (v2 > 0) {
        goto L004ce5ab;
    }
L004ce570:
    fn_0050cfa0(this->f8, this->f1c, 0x33);
    this->f8->fn_005248b0(0xfa);
    return;
L004ce5ab:
    if (v2 <= g_005d09e0) {
        goto L004ce682;
    }
L004ce5b7:
    this->f8->vf44();
    v4 = fn_005272b0(0x18);
    v5 = v4;
    v6 = 0;
    if (!v4) {
        goto L004ce667;
    }
L004ce5de:
    v7 = fn_005272b0(0x1c);
    v8 = v7;
    v0 = 1;
    if (!v7) {
        goto L004ce63e;
    }
L004ce5ff:
    v7->fn_0043eda0(this->f8);
    v7->f0 = (int)&g_0054e538;
    v7->f4 = (int)&g_0054e530;
    v6 = 0;
    this->f10 = v4->fn_0043f260(this, v7, 0);
    this->f14 = 0;
    return;
L004ce63e:
    v6 = 0;
    this->f10 = v4->fn_0043f260(this, 0, 0);
    this->f14 = 0;
    return;
L004ce667:
    this->f14 = 0;
    this->f10 = 0;
    return;
L004ce682:
    this->f8->fn_00523b20(0x2710, 0xf5);
    fn_0050cfa0(this->f8, this->f1c, 0x34);
L004ce6ae:
    return;
}
