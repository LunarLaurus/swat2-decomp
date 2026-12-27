// 0x00432b80 OPEN flags=/O2 size=322
// OPEN: DIFFERENT size differs: the object's function "?fn_00432b80@S1@@QAEHH@Z" is 224 bytes, declared 322; DISTANCE order=63 size=98 slots=0 regs_local=5 regs_eval=6 bytes=174
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S2 *f4; int unk8; int fc; int unk10; int unk14; int f18; int f1c; int fn_00432b80(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual S3 *vf31(int); int unk4[27]; int f70; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual int vf17(int); };
struct S4 { int f0; int fn_00411710(S2 *, int, int, int, int); int fn_0043f020(void); int fn_0043f260(int, int, S4 *); };
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d94;
extern int g_00541d9c;
extern int g_00544a08;
S4 *fn_005272b0(int);

int S1::fn_00432b80(int p1)
{
    int v0;
    S2 *v1;
    S3 *v2;
    int v3;
    S4 *v5;
    S4 *v6;
    unsigned char v8;
    S4 *v9;
    int v11;
    int v12;
    int v13;

    v0 = 0;
    this->f1c = 0;
    v1 = this->f4;
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(int, int))g_00541d9c)(0x17, 0);
    v2 = v1->vf31((int)this + 0x18);
    v3 = v1->f70;
    ((int (__stdcall *)(int))g_00541c2c)(v3);
    ((int (__stdcall *)(int))g_00541c30)(v2->vf17(v3) - 1);
    v5 = fn_005272b0(0x18);
    if (!v5) {
        goto L00432ca8;
    }
    v6 = fn_005272b0(0x14);
    v0 = 1;
    v8 = 1;
    if (!v6) {
        goto L00432c3c;
    }
    v6->fn_0043f020();
    v6->f0 = (int)&g_00544a08;
    goto L00432c44;
L00432c3c:
    v6 = 0;
L00432c44:
    v9 = fn_005272b0(0x38);
    v0 = 3;
    if (!v9) {
        goto L00432c89;
    }
    v11 = this->f18;
    v12 = v9->fn_00411710(v1, v2->vf17(v3) - 1, 0, 0, v11);
    goto L00432c8b;
L00432c89:
    v12 = 0;
L00432c8b:
    v13 = v5->fn_0043f260((int)this - 4, v12, v6);
    goto L00432caa;
L00432ca8:
    v13 = 0;
L00432caa:
    this->fc = v13;
    return v13;
}
