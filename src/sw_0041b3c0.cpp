// 0x0041b3c0 OPEN flags=/O2 size=897
// OPEN: DIFFERENT size differs: the object's function "?fn_0041b3c0@S5@@QAEXXZ" is 640 bytes, declared 897; DISTANCE order=199 size=257 slots=1 regs_local=25 regs_eval=11 bytes=463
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
struct S1 { S7 *f0; S7 *f4; };
struct S2 { int unk0; int unk4; int f8; int unkc; int f10; };
struct S3 { int f0; };
struct S4 { int fn_00442860(int, int); };
struct S5 { int unk0; int unk4; S6 *f8; int unkc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; S4 *f34; void fn_0041b3c0(void); int fn_0041bac0(void); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual S10 *vf38(int, S3 *); };
struct S7 { int f0; int fn_00411710(S6 *, int, int, int, int); int fn_0043f020(void); int fn_0043f260(S5 *, int, S7 *); S4 *fn_00442580(void); S7 *fn_0048a640(void); int fn_00515f60(S4 *, S7 *, S7 *); int fn_00521840(int); };
struct S8 { int f0; };
struct S9 { int unk0[285]; int f474; };
struct S10 { S11 *f0; };
struct S11 { int unk0[17]; int f44; };
extern int g_00541bd8;
extern int g_00541bdc;
extern int g_00541be0;
extern int g_00541bec;
extern int g_00541c20;
extern int g_00541c2c;
extern int g_00541c30;
extern int g_00541d18;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00542fc8;
extern int g_00543300;
extern int g_005740f0;
extern int g_005d25b0;
extern S9 *g_005d2fa0;
int fn_00401000(S6 *, int, int);
int fn_0041b270(S8 *, int);
int fn_004ce370(S7 *, S7 *, int, int);
S7 *fn_005272b0(int);
int __stdcall fn_005277a0(int);

void S5::fn_0041b3c0(void)
{
    S6 *v0;
    int v1;
    int v2;
    int v3;
    S6 *v4;
    int v5;
    int v6;
    int v7;
    S3 *v8;
    S7 *v9;
    S7 *v10;
    int v11;
    S4 *v12;
    S7 *v13;
    int v14;
    S7 *v15;
    S7 *v16;
    S7 *v17;
    S7 *v18;
    int v19;
    S7 *v20;
    S7 *v21;
    S7 *v22;
    S7 *v23;
    int v24;
    int v25;
    S8 loc32;
    S1 loc28;
    S2 loc20;

L0041b3c0:
    v0 = this->f8;
    v1 = 0;
    ((int (__stdcall *)(S1 *))g_00541d18)(&loc28);
    v2 = (int)this + 0x20;
    v3 = fn_004ce370(loc28.f0, loc28.f4, this->f20, this->f24);
    if (g_005d25b0 != 0xf) {
        goto L0041b438;
    }
L0041b41f:
    if (g_005d2fa0->f474 == 1) {
        goto L0041b438;
    }
L0041b42e:
    v4 = this->f8;
    v5 = 0xc;
    v6 = 0;
    goto L0041b440;
L0041b438:
    v4 = this->f8;
    v5 = 0xb;
    v6 = 0;
L0041b440:
    if (fn_00401000(v4, v5, v6) != 0) {
        goto L0041b46a;
    }
L0041b44c:
    this->f14 = 1;
    this->f18 = 1;
    return;
L0041b46a:
    if (!this->f1c) {
        goto L0041b4a5;
    }
L0041b471:
    if (!this->fn_0041bac0()) {
        goto L0041b4a5;
    }
L0041b47c:
    v0->vf33(v3);
    this->f14 = 1;
    this->f18 = 1;
    return;
L0041b4a5:
    ((int (__stdcall *)(int, int))g_00541d94)(0x47, 0);
    v7 = ((int (*)(void))g_00541d98)() & 0xff;
    fn_0041b270(&loc32, ((int (__stdcall *)(S2 *, int, int))g_00541d18)(&loc20, v2, v2));
    ((int (__stdcall *)(int))g_00541c20)(v3);
    v8 = (S3 *)((int)this + 0x28);
    v8->f0 = 0x32;
    this->f30 = ((int (__stdcall *)(int))v0->vf38((int)this + 0x2c, v8)->f0->f44)(v3) - 1;
    ((int (__stdcall *)(int))g_00541c2c)(v3);
    ((int (__stdcall *)(int))g_00541c30)(0);
    v9 = fn_005272b0(0x11c);
    v10 = v9;
    v11 = 0;
    if (!v9) {
        goto L0041b545;
    }
L0041b53c:
    v12 = v9->fn_00442580();
    goto L0041b547;
L0041b545:
    v12 = 0;
L0041b547:
    v11 = -1;
    this->f34 = v12;
    v13 = fn_005272b0(0x60);
    v10 = v13;
    v11 = 1;
    if (!v13) {
        v14 = 0;
        goto L0041b575;
    }
L0041b56b:
    v14 = v13->fn_00521840(0);
L0041b575:
    v11 = -1;
    ((int (__stdcall *)(int))g_00541bd8)(v14);
    ((int (__stdcall *)(int))g_00541bdc)(v14);
    ((int (__stdcall *)(int, int))g_00541d9c)(0, 0x11);
    ((int (__stdcall *)(S4 *))g_00541d30)(this->f34);
    ((int (*)(void))g_00541be0)();
    v15 = fn_005272b0(0x28);
    loc28.f0 = v15;
    v11 = 2;
    if (!v15) {
        goto L0041b65b;
    }
L0041b5d4:
    v16 = fn_005272b0(8);
    v10 = v16;
    v7 = 1;
    v11 = 3;
    if (!v16) {
        goto L0041b600;
    }
L0041b5f3:
    v10 = v16->fn_0048a640();
    goto L0041b608;
L0041b600:
    v10 = 0;
L0041b608:
    v11 = 2;
    v17 = fn_005272b0(0x1c);
    loc28.f4 = v17;
    v7 = 3;
    v11 = 4;
    if (!v17) {
        goto L0041b63e;
    }
L0041b62d:
    fn_005277a0(0xa);
    v17->f0 = (int)&g_00542fc8;
    v18 = v17;
    goto L0041b640;
L0041b63e:
    v18 = 0;
L0041b640:
    v11 = 2;
    v19 = v15->fn_00515f60(this->f34, v18, v10);
    goto L0041b65d;
L0041b65b:
    v19 = 0;
L0041b65d:
    v11 = -1;
    this->f34->fn_00442860(v19, 0);
    ((int (__stdcall *)(int))g_00541bec)((int)&g_005740f0);
    v20 = fn_005272b0(0x18);
    loc28.f4 = v20;
    v11 = 5;
    if (!v20) {
        goto L0041b729;
    }
L0041b69e:
    v21 = fn_005272b0(0x14);
    loc28.f0 = v21;
    v7 |= 4;
    v11 = 6;
    if (!v21) {
        goto L0041b6d1;
    }
L0041b6c2:
    v21->fn_0043f020();
    v21->f0 = (int)&g_00543300;
    v22 = v21;
    goto L0041b6d3;
L0041b6d1:
    v22 = 0;
L0041b6d3:
    v11 = 5;
    v23 = fn_005272b0(0x38);
    loc28.f0 = v23;
    v7 |= 8;
    v11 = 7;
    if (!v23) {
        goto L0041b713;
    }
L0041b6fd:
    v24 = v23->fn_00411710(v0, 0, this->f2c, 0, this->f28);
    goto L0041b715;
L0041b713:
    v24 = 0;
L0041b715:
    v11 = 5;
    v25 = v20->fn_0043f260(this, v24, v22);
    goto L0041b72b;
L0041b729:
    v25 = 0;
L0041b72b:
    this->f10 = v25;
    return;
}
