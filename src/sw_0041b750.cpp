// 0x0041b750 OPEN flags=/O2 size=660
// OPEN: DIFFERENT size differs: the object's function "?fn_0041b750@S3@@QAEHXZ" is 560 bytes, declared 660; DISTANCE order=107 size=100 slots=8 regs_local=16 regs_eval=22 bytes=455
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
struct S1 { int f0; int f4; int f8; int unkc; int unk10; };
struct S2 { int unk0[16]; S5 *f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; S5 *f5c; int fn_00521b00(S5 *); };
struct S3 { int unk0; int f4; S4 *f8; S8 *fc; int fn_0041b750(void); };
struct S4 { int unk0; int unk4; S11 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int f28; int unk2c; int f30; S12 *f34; };
struct S5 { S8 *fn_00411650(S11 *, int, int); S6 *fn_0041bdb0(int, int, int, int, int); };
struct S6 { int unk0; S12 *f4; int f8; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; S6 *f14; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S9 { S5 *f0; S5 *f4; };
struct S10 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[44]; S5 *fd4; };
struct S11 { int unk0[28]; int f70; };
struct S12 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); S7 *fn_00442850(void); };
extern int g_00541bf0;
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S10 *g_005d23ec;
int fn_00401000(int, int, S9 *);
S5 *fn_005272b0(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S3::fn_0041b750(void)
{
    S4 *v0;
    S3 *v1;
    int v2;
    int v3;
    int v4;
    S5 *v5;
    S6 *v6;
    S7 *v7;
    int v8;
    int v9;
    S2 *v10;
    int v11;
    S5 *v12;
    int v13;
    S5 *v14;
    S8 *v15;
    S9 loc28;
    S1 loc20;

    v0 = this->f8;
    v1 = this;
    ((int (__stdcall *)(S1 *))g_00541d18)(&loc20);
    if ((unsigned int)(v0->f8->f70 - 1) > 6) {
        goto L0041b7f8;
    }
    switch (v0->f8->f70) {
    case 1:
        goto L0041b796;
    case 2:
        goto L0041b7a3;
    case 3:
        goto L0041b7aa;
    case 4:
        goto L0041b7f8;
    case 5:
        goto L0041b7c1;
    case 6:
        goto L0041b7d8;
    case 7:
        goto L0041b7df;
    }
L0041b796:
    v2 = 0xa;
    v3 = loc20.f0 + 0xa;
    goto L0041b7ea;
L0041b7a3:
    loc20.f0 += 0x14;
    goto L0041b7f8;
L0041b7aa:
    loc20.f0 += 0xa;
    v4 = loc20.f4 + 0xa;
    goto L0041b7f4;
L0041b7c1:
    loc20.f0 -= 0xa;
    v4 = loc20.f4 + 0xa;
    goto L0041b7f4;
L0041b7d8:
    loc20.f0 -= 0x14;
    goto L0041b7f8;
L0041b7df:
    v2 = 0xa;
    v3 = loc20.f0 - 0xa;
L0041b7ea:
    loc20.f0 = v3;
    v4 = loc20.f4 - v2;
L0041b7f4:
    loc20.f4 = v4;
L0041b7f8:
    ((int (__stdcall *)(int, int))g_00541bf0)(loc20.f0, loc20.f4);
    v0->f34->vf23();
    v5 = fn_005272b0(0x2c);
    loc28.f0 = v5;
    if (!v5) {
        goto L0041b84e;
    }
    v6 = v5->fn_0041bdb0(loc20.f0, loc20.f4, v0->f20, v0->f24, this->f4);
    goto L0041b850;
L0041b84e:
    v6 = 0;
L0041b850:
    v7 = v0->f34->fn_00442850();
    v7->f14 = v6;
    v6->f4 = v0->f34;
    if (v7) {
        v8 = (int)v7 + 4;
    } else {
        v8 = 0;
    }
    v6->f8 = v8;
    v9 = g_00541d94;
    v10 = ((S2 * (*)(void))v9)();
    v11 = g_00541d98;
    loc28.f0 = v10->f5c;
    if (!loc28.f0) {
        v12 = v10->f5c;
    } else {
        if (((char (__stdcall *)(int, int))v11)(0, 0) == 0xb) {
            v10->f5c = 0;
            v10->f40 = 0;
            g_005d23ec->fd4 = 0;
            goto L0041b913;
        }
        v12 = loc28.f0;
    }
    if (v12) {
        if (((char (__stdcall *)(int, int))v11)(0, 0) != 0xc) {
            goto L0041b8dd;
        }
        v10->f5c = 0;
        v10->f40 = 0;
        g_005d23ec->fd4 = 0;
    } else {
L0041b8dd:
        if (fn_00401000(v1->f4, 0xb, &loc28) != 0) {
            goto L0041b913;
        }
        if (!fn_00401000(v1->f4, 0xc, &loc28)) {
            goto L0041b932;
        }
    }
L0041b913:
    v10->fn_00521b00(loc28.f0);
    InvalidateRect(g_005d23ec->f20, 0, 0);
L0041b932:
    ((int (*)(void))v9)();
    v13 = g_00541d9c;
    ((int (__stdcall *)(int, int))v13)(0x4d, 1);
    if (((char (__stdcall *)(int, int))v11)(0, 0)) {
        ((int (__stdcall *)(int, int))v13)(0x26, 5);
        ((int (__stdcall *)(int, int))v13)(0x2b, 1);
    }
    v14 = fn_005272b0(0x30);
    loc28.f4 = v14;
    if (!v14) {
        goto L0041b99d;
    }
    v15 = v14->fn_00411650(v1->f8->f8, v0->f28, v0->f30);
    goto L0041b99f;
L0041b99d:
    v15 = 0;
L0041b99f:
    v1->fc = v15;
    return v15->vf5();
}
