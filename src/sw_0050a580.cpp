// 0x0050a580 OPEN flags=/O2 size=472
// OPEN: DIFFERENT size differs: the object's function "?fn_0050a580@S8@@QAEXXZ" is 400 bytes, declared 472; DISTANCE order=84 size=72 slots=1 regs_local=29 regs_eval=12 bytes=299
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
typedef struct S12 S12;
typedef struct S13 S13;
typedef struct S14 S14;
typedef struct S15 S15;
struct S1 { int unk0; S11 *f4; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int unk4; int f8; int unkc; int f10; };
struct S4 { int f0; int f4; };
struct S5 { int f0; int unk4; S8 *f8; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4[19]; int f50; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; S10 *f34; int unk38[71]; S9 *f154; int unk158; S14 *f15c; void fn_0050a580(void); };
struct S9 { int unk0[11]; int f2c; };
struct S10 { int unk0; S10 *f4; S15 *f8; };
struct S11 { S11 *f0; int unk4; S12 *f8; };
struct S12 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(int, int); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual int vf16(void); int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S13 { int f0; };
struct S14 { int fn_0050f420(int); };
struct S15 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00541b50;
extern int g_00541b54;
extern int g_00541bf8;
extern int g_00541c38;
extern int g_00541c58;
extern int g_00541c60;
extern int g_00541c78;
extern int g_00541c7c;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d18;
extern int g_00541da0;
extern int g_00575244;
extern int g_00576150;
int fn_005275de(void);
int __stdcall fn_0052760e(int);
int fn_005277f4(void);
int __stdcall fn_005277fa(S13 *, int, int);
extern "C" __declspec(dllimport) int _mbscmp(int, int);

void S8::fn_0050a580(void)
{
    S9 *v0;
    int v2;
    int v3;
    S10 *v4;
    S10 *v5;
    S1 *v6;
    S11 *v7;
    S11 *v9;
    S12 *v10;
    S2 *v11;
    S4 *v12;
    int v14;
    S6 *v16;
    int v17;
    int v19;
    int v21;
    S13 loc36;
    S5 loc32;
    S3 loc20;

    loc32.f8 = this;
    this->f15c->fn_0050f420(0);
    v0 = this->f154;
    v4 = this->f34;
    v2 = v0->f2c;
    if (!v4) {
        goto L0050a5db;
    }
    v3 = g_00541c7c;
L0050a5c5:
    v5 = v4->f4;
    if (!v4->f8->f1c) {
        goto L0050a5d7;
    }
    ((int (__stdcall *)(int))v3)(v2);
L0050a5d7:
    if (v5 != 0) {
        v4 = v5;
        goto L0050a5c5;
    }
L0050a5db:
    fn_005277f4();
    this->f20 = 0;
    v6 = ((S1 * (*)(void))g_00541da0)();
    v7 = v6->f4;
    if (!v7) {
        goto L0050a664;
    }
L0050a5fa:
    v9 = v7->f0;
    v10 = v7->f8;
    v11 = ((S2 * (__stdcall *)(S3 *))g_00541d18)(&loc20);
    v10->vf12(v11->f0, v11->f4);
    if (!fn_0052760e((int)&g_00576150)) {
        goto L0050a660;
    }
    if (!v10->f18) {
        goto L0050a660;
    }
    v12 = ((S4 * (__stdcall *)(S5 *))g_00541d18)(&loc32);
    if (!((int (__stdcall *)(int, int))g_00541c38)(v12->f0, v12->f4)) {
        goto L0050a660;
    }
    v10->vf16();
L0050a660:
    if (v9 != 0) {
        v7 = v9;
        goto L0050a5fa;
    }
L0050a664:
    v21 = ((int (*)(void))g_00541d10)();
    loc20.f0 = v21;
    loc32.f0 = 0;
    if (v21 <= 0) {
        goto L0050a723;
    }
    v14 = 0;
    do {
        v16 = ((S6 * (__stdcall *)(int))g_00541d14)(v14);
        if (v16->vf5() != 0x11) {
        } else if (!v16->f50) {
        } else {
            v17 = ((int (*)(void))g_00541b50)();
            fn_005277fa(&loc36, (int)v16 + 0xc, (int)&g_00575244);
            loc20.f10 = 0;
            if (v17 <= 0) {
                goto L0050a6fd;
            }
            v19 = 0;
L0050a6c5:
            if (!(char)!_mbscmp(((S7 * (__stdcall *)(int))g_00541b54)(v19)->f4, loc36.f0)) {
                goto L0050a6f8;
            }
            ((int (__stdcall *)(int, int, int))g_00541bf8)(v2, 0, 1);
L0050a6f8:
            v19 = v19 + 1;
            if (v19 < v17) {
                goto L0050a6c5;
            }
L0050a6fd:
            fn_005275de();
            v14 = loc32.f0;
            v21 = loc20.f0;
        }
        v14 = v14 + 1;
        loc32.f0 = v14;
    } while (v14 < v21);
L0050a723:
    ((int (*)(void))g_00541c78)();
    ((int (*)(void))g_00541c60)();
    ((int (__stdcall *)(int))g_00541c58)(1);
}
