// 0x00452d40 OPEN flags=/O2 size=637
// OPEN: DIFFERENT size differs: the object's function "?fn_00452d40@S6@@QAEHXZ" is 576 bytes, declared 637; DISTANCE order=62 size=61 slots=0 regs_local=11 regs_eval=14 bytes=455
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
struct S1 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(int); int fn_00407c00(int, S1 *, S1 *); int fn_00408110(void); int fn_00408330(void); };
struct S2 { int unk0; int f4; int f8; int unkc[20]; int f5c; };
struct S3 { int fn_00486700(void); };
struct S4 { int unk0[72]; S1 *f120; int unk124[51]; S1 *f1f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual int vf24(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[13]; S1 *f58; S1 *f5c; S1 *f60; S1 *f64; S1 *f68; int unk6c; int unk70; int unk74; int unk78; int unk7c; S1 *f80; S7 *f84; int unk88[13]; int fbc; S1 *fn_00407530(int, int, int, S1 *, int, S1 *, S1 *, int); int fn_00452d40(void); S1 *fn_004d2340(void); };
struct S7 { virtual void vf0(void); virtual int vf1(int); S8 *f4; };
struct S8 { S8 *f0; int unk4; S9 *f8; };
struct S9 { virtual void vf0(void); virtual int vf1(int); };
struct S10 { S11 *f0; };
struct S11 { int unk0[31]; int f7c; };
extern int g_0054104c;
extern int g_00577a20;
extern int g_00577a2c;
extern int g_005d25d0;
S6 *fn_005272b0(int);
int __stdcall fn_00527656(S8 *);
S10 *fn_00527a64(void);
int __stdcall fn_00527b2a(int, int);
extern "C" __declspec(dllimport) int __stdcall DeleteObject(S1 *);
extern "C" __declspec(dllimport) int __stdcall GetStockObject(int, S1 *, int, int, int, int, int, S1 *);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);
extern "C" __declspec(dllimport) int __stdcall LoadCursorA(S1 *, int, int);

int S6::fn_00452d40(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S7 *v3;
    S8 *v5;
    S8 *v6;
    S9 *v7;
    S7 *v8;
    S1 *v9;
    S4 *v10;
    S1 *v11;
    S6 *v12;
    S1 *v13;
    int v14;
    S6 *v15;
    S1 *v16;
    S5 *v17;
    int v18;
    S1 *v20;

    v0 = this->f58;
    if (v0) {
        ((int (__stdcall *)(S1 *))((S2 *)*(int *)v0)->f8)(v0);
        this->f58 = 0;
    }
    v1 = this->f5c;
    if (v1) {
        ((int (__stdcall *)(S1 *))((S2 *)*(int *)v1)->f8)(v1);
        this->f5c = 0;
    }
    v2 = this->f60;
    if (v2) {
        ((int (__stdcall *)(S1 *))((S2 *)*(int *)v2)->f8)(v2);
        this->f60 = 0;
    }
    DeleteObject(this->f64);
    DeleteObject(this->f68);
    this->f64 = 0;
    this->f68 = 0;
    KillTimer(this->f20, 0x64);
    v3 = this->f84;
    v5 = v3->f4;
    if (v5) {
        for (;;) {
            v6 = v5->f0;
            v7 = v5->f8;
            fn_00527656(v5);
            if (v7) {
                v7->vf1(1);
            }
            if (v6 == 0) {
                break;
            }
            v5 = v6;
        }
    }
    v8 = this->f84;
    if (v8) {
        v8->vf1(1);
    }
    if (g_005d25d0) {
        v9 = this->f80;
        if (v9) {
            if (v9->fn_00408110() <= 0) {
                goto L00452e22;
            }
            this->f80->fn_00408330();
            this->f80 = 0;
        }
    }
L00452e22:
    if (this->fbc) {
        if (fn_00527a64()) {
            ((S3 * (*)(void))fn_00527a64()->f0->f7c)()->fn_00486700();
            v15 = this;
            v20 = (S1 *)-1;
        } else {
            ((S3 *)0)->fn_00486700();
            v15 = this;
            v20 = (S1 *)-1;
        }
    } else {
        if (fn_00527a64()) {
            v10 = ((S4 * (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v10 = 0;
        }
        v11 = v10->f120;
        if (v11) {
            v11->vf1(1);
            v10->f120 = 0;
        }
        v12 = fn_005272b0(0x8bc);
        if (v12) {
            v13 = v12->fn_004d2340();
        } else {
            v13 = 0;
        }
        v10->f120 = v13;
        if (fn_00527a64()) {
            v14 = ((int (*)(void))fn_00527a64()->f0->f7c)();
        } else {
            v14 = 0;
        }
        v10->f120->vf23(fn_00527b2a(3, LoadCursorA(0, 0x7f00, GetStockObject(4, 0, (int)&g_00577a2c, 0x50000000, (int)this + 0x8c, v14, 1, 0))));
        v15 = fn_005272b0(0x80);
        if (v15) {
            v16 = v15->fn_00407530((int)&g_00577a20, 1, 1, 0, 1, 0, 0, 1);
        } else {
            v16 = 0;
        }
        this->f80 = v16;
        if (!v16) {
            v20 = 0;
        } else {
            if (fn_00527a64()) {
                v17 = ((S5 * (*)(void))fn_00527a64()->f0->f7c)();
            } else {
                v17 = 0;
            }
            if (v17 == 0) {
                v18 = 0;
            } else {
                v18 = v17->f20;
            }
            this->f80->fn_00407c00(v18, 0, 0);
            v10->f1f0 = this->f80;
            v20 = 0;
        }
    }
    return this->vf24();
}
