// 0x0048e720 OPEN flags=/O2 size=430
// OPEN: DIFFERENT size differs: the object's function "?fn_0048e720@@YAPAUS1@@HHHHHPAUS2@@@Z" is 288 bytes, declared 430; DISTANCE order=68 size=142 slots=0 regs_local=10 regs_eval=5 bytes=193
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[70]; S2 *f11c; int fn_00442860(int, int); };
struct S2 { int f0; S3 *fn_0048a640(void); int fn_0048e620(int); S1 *fn_0048e6f0(int); int fn_00515f60(S1 *, S2 *, S3 *); };
struct S3 { int fn_0048a6b0(int, int); };
extern int g_00541bd8;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bec;
extern int g_00541bf0;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d30;
extern int g_00542fc8;
extern int g_00573b58;
extern int g_005d2fa0;
S2 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

S1 *fn_0048e720(int p1, int p2, int p3, int p4, int p5, S2 *p6)
{
    S2 *v0;
    S1 *v1;
    S2 *v2;
    int v3;
    S2 *v4;
    S2 *v6;
    S3 *v7;
    S2 *v8;
    int v9;
    int v10;

    v0 = fn_005272b0(0x120);
    if (v0) {
        v1 = v0->fn_0048e6f0(p1);
    } else {
        v1 = 0;
    }
    v1->f11c = p6;
    v2 = fn_005272b0(0x3c);
    p6 = v2;
    if (v2) {
        v3 = v2->fn_0048e620(p1);
    } else {
        v3 = 0;
    }
    ((int (__stdcall *)(int))g_00541bd8)(v3);
    ((int (__stdcall *)(int))g_00541bdc)(v3);
    ((int (__stdcall *)(S1 *))g_00541d30)(v1);
    ((int (*)(void))g_00541be0)();
    v4 = fn_005272b0(0x1c);
    p6 = v4;
    if (v4) {
        fn_005277a0(0xa);
        v4->f0 = (int)&g_00542fc8;
    } else {
        v4 = 0;
    }
    v6 = fn_005272b0(8);
    p6 = v6;
    if (!v6) {
        v7 = 0;
    } else {
        v7 = v6->fn_0048a640();
    }
    v7->fn_0048a6b0(0x59, (int)&g_00573b58);
    v8 = fn_005272b0(0x28);
    p6 = v8;
    if (v8) {
        v9 = v8->fn_00515f60(v1, v4, v7);
    } else {
        v9 = 0;
    }
    v1->fn_00442860(v9, 0);
    ((int (__stdcall *)(int))g_00541bec)(p1);
    ((int (__stdcall *)(int, int))g_00541bf0)(p2, p3);
    ((int (__stdcall *)(int))g_00541c2c)(p4);
    ((int (__stdcall *)(int))g_00541c30)(p5);
    if (v10) {
        v1->vf23();
    }
    return v1;
}
