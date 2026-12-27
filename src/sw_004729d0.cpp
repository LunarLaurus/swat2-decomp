// 0x004729d0 OPEN flags=/O2 size=574
// OPEN: DIFFERENT size differs: the object's function "?fn_004729d0@@YAPAUS1@@PAUS2@@@Z" is 400 bytes, declared 574; DISTANCE order=63 size=174 slots=0 regs_local=10 regs_eval=5 bytes=271
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int, int); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[34]; S2 *f8c; int fn_00442860(int, int); };
struct S2 { int f0; int fn_00416aa0(S1 *, int, int); S1 *fn_004722f0(void); S3 *fn_0048a640(void); int fn_004ce9d0(S1 *, int, int); int fn_00515f60(S1 *, S2 *, S3 *); int fn_00520f80(int); int fn_00522100(void); };
struct S3 { int fn_0048a6b0(int, int); };
extern int g_00541bd8;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bec;
extern int g_00541bf0;
extern int g_00541d2c;
extern int g_00541d30;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00573db0;
extern int g_00573dc8;
extern int g_00573e28;
extern int g_00573e40;
extern int g_005d2fa0;
S2 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

S1 *fn_004729d0(S2 *p1)
{
    S2 *v0;
    S1 *v1;
    S2 *v2;
    S2 *v3;
    int v4;
    int v5;
    S2 *v6;
    S3 *v7;
    S2 *v8;
    S2 *v10;
    int v11;
    S2 *v12;
    int v13;
    S2 *v14;
    int v15;
    int v17;
    int v18;

    v0 = fn_005272b0(0x124);
    if (v0) {
        v1 = v0->fn_004722f0();
    } else {
        v1 = 0;
    }
    v1->f8c = p1;
    v2 = fn_005272b0(0x3c);
    v3 = p1;
    p1 = v2;
    if (!v2) {
        v4 = 0;
    } else {
        v4 = v2->fn_00522100();
    }
    ((int (__stdcall *)(int))g_00541bd8)(v4);
    v5 = g_00541d9c;
    ((int (__stdcall *)(int, int))v5)(0, 0xc);
    ((int (__stdcall *)(int, int))v5)(1, 0xff);
    ((int (__stdcall *)(int, int))v5)(5, 1);
    ((int (__stdcall *)(int))g_00541bdc)(v4);
    v1->f8c = v3;
    ((int (__stdcall *)(S1 *))g_00541d30)(v1);
    ((int (*)(void))g_00541be0)();
    v6 = fn_005272b0(8);
    p1 = v6;
    if (v6) {
        v7 = v6->fn_0048a640();
    } else {
        v7 = 0;
    }
    v7->fn_0048a6b0(0x35, (int)&g_00573db0);
    v7->fn_0048a6b0(0x32, (int)&g_00573dc8);
    v8 = fn_005272b0(0x1c);
    p1 = v8;
    if (v8) {
        fn_005277a0(0xa);
        v8->f0 = (int)&g_00542fc8;
    } else {
        v8 = 0;
    }
    v10 = fn_005272b0(0x20);
    p1 = v10;
    if (v10) {
        v11 = v10->fn_00416aa0(v1, (int)&g_00573e28, 0xe);
    } else {
        v11 = 0;
    }
    v8->fn_00520f80(v11);
    v12 = fn_005272b0(0x3c);
    p1 = v12;
    if (v12) {
        v13 = v12->fn_004ce9d0(v1, (int)&g_00573e40, 0x15);
    } else {
        v13 = 0;
    }
    v8->fn_00520f80(v13);
    v14 = fn_005272b0(0x28);
    p1 = v14;
    if (v14) {
        v15 = v14->fn_00515f60(v1, v8, v7);
    } else {
        v15 = 0;
    }
    v1->fn_00442860(v15, 0);
    ((int (__stdcall *)(int))g_00541bec)(((int (__stdcall *)(int, int))g_00541d2c)(3, 0));
    ((int (__stdcall *)(int, int))g_00541bf0)(v18, v17);
    v1->vf12(v18, v17);
    v1->vf23();
    return v1;
}
