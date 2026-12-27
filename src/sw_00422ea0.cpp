// 0x00422ea0 OPEN flags=/O2 size=794
// OPEN: DIFFERENT size differs: the object's function "?fn_00422ea0@S3@@QAEHXZ" is 560 bytes, declared 794; DISTANCE order=169 size=234 slots=0 regs_local=26 regs_eval=20 bytes=435
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int f0; };
struct S2 { int f0; S6 *f4; S6 *f8; int fc; int unk10; int f14; };
struct S3 { int unk0; int unk4; S5 *f8; int unkc; int f10; int f14; int f18; int unk1c; S4 *f20; int f24; int fn_00422ea0(void); int fn_004231c0(void); int fn_00423230(S4 *); };
struct S4 { int unk0; int unk4; int f8; };
struct S5 { int unk0; int unk4; int f8; int fn_00524ea0(S4 *); int fn_00525000(void); };
struct S6 { int fn_00423500(S5 *); int fn_0043f260(S3 *, int, int); };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual int vf22(S5 *, S4 *); int unk4[86]; int f15c; int fn_005085d0(S5 *); };
extern int g_00541c08;
extern int g_00541c48;
extern int g_00541cd4;
extern int g_00541cd8;
extern int g_00541d24;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S7 *g_005d2fa0;
int fn_00405440(S5 *);
int fn_00405510(S5 *);
int fn_00406620(S4 *, int);
int fn_004a95d0(int, S5 *, int);
int __stdcall fn_0050cfa0(S5 *, S4 *, int);
int fn_00524fb0(void);
S6 *fn_005272b0(int);

int S3::fn_00422ea0(void)
{
    S4 *v0;
    S5 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    S6 *v7;
    S6 *v8;
    S1 loc28;
    S2 loc24;

    v0 = 0;
    v1 = this->f8;
    ((int (*)(void))g_00541d94)();
    v2 = g_00541d98;
    if (((char (__stdcall *)(int, int))v2)(0x16, 0)) {
        ((int (__stdcall *)(int, int))g_00541d9c)(0x41, 1);
        return this->fn_004231c0();
    }
    if (g_005d2fa0->vf22(this->f8, this->f20) == 0) {
        this->f14 = 1;
        this->f18 = 1;
        return 1;
    }
    if (fn_00524fb0()) {
        if (this->f24 != 2) {
            goto L00423176;
        }
        if (((char (__stdcall *)(int, int))v2)(0x41, 0) != 0) {
            goto L00423176;
        }
        fn_00405510(v1);
    }
L00422f6e:
    if (v1->fn_00525000()) {
        v4 = v1->fn_00525000();
        fn_00405440(v1);
        fn_004a95d0(v4, v1, 1);
    }
    v0 = this->f20;
    v1->fn_00524ea0(this->f20);
    v5 = g_00541d9c;
    ((int (__stdcall *)(int, int))v5)(0x1b, 1);
    ((int (__stdcall *)(int, int))v5)(0x2d, 0);
    ((int (__stdcall *)(int, int))v5)(0x2b, 0);
    ((int (__stdcall *)(int, int))v5)(0x45, 1);
    ((int (__stdcall *)(int, int))v5)(0x19, 0);
    if (this->f8->f8 == 0) {
        if (!this->f20->f8) {
            goto L00422ffe;
        }
    }
    ((int (__stdcall *)(int))g_00541cd8)(1);
    fn_00406620(this->f20, 1);
L00422ffe:
    ((int (*)(void))g_00541d94)();
    ((int (__stdcall *)(S1 *, S2 *))g_00541c48)(&loc28, &loc24);
    ((int (__stdcall *)(int, int))g_00541cd4)(0x34, loc28.f0);
    ((int (__stdcall *)(int, int))g_00541cd4)(0x35, loc24.f0);
    ((int (__stdcall *)(int, int))v5)(0x2c, 1);
    if (this->f24 == 2) {
        goto L0042305d;
    }
    if (this->f24 != 1) {
        ((int (__stdcall *)(int, int))v5)(0x41, 0);
    } else {
L0042305d:
        ((int (__stdcall *)(int, int))v5)(0x41, 1);
        ((int (__stdcall *)(int, int))g_00541c08)(0x29, ((int (__stdcall *)(int, int))g_00541d24)(0x29, 0) | 0x3ff);
        if (this->f24 == 2) {
            v6 = 5;
        } else {
            ((int (__stdcall *)(int, int))v5)(0x45, 1);
            v6 = 4;
        }
        fn_0050cfa0(this->f8, v0, v6);
    }
    if (this->f24 == 2) {
        goto L00423142;
    }
    v7 = fn_005272b0(0x18);
    loc24.f4 = v7;
    loc24.f14 = 0;
    if (!v7) {
        goto L00423133;
    }
    v8 = fn_005272b0(0x1c);
    loc24.f8 = v8;
    v0 = (S4 *)1;
    if (v8) {
        loc24.f14 = 0;
        this->f10 = v7->fn_0043f260(this, v8->fn_00423500(this->f8), 0);
    } else {
        loc24.f14 = 0;
        this->f10 = v7->fn_0043f260(this, 0, 0);
        goto L00423149;
L00423133:
        this->f10 = 0;
        goto L00423149;
L00423142:
        this->f14 = 1;
    }
L00423149:
    this->fn_00423230(this->f20);
    return g_005d2fa0->fn_005085d0(this->f8);
L00423176:
    if (this->f24 != 1) {
        v3 = 1;
    } else {
        if (((char (__stdcall *)(int, int))v2)(0x41, 0) == 0) {
            fn_00405510(v1);
            goto L00422f6e;
        }
        v3 = 1;
    }
    this->f14 = v3;
    this->f18 = v3;
    return v3;
}
