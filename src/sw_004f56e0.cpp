// 0x004f56e0 OPEN flags=/O2 size=567
// OPEN: DIFFERENT size differs: the object's function "?fn_004f56e0@S8@@QAEPAUS9@@XZ" is 496 bytes, declared 567; DISTANCE order=150 size=71 slots=0 regs_local=10 regs_eval=18 bytes=399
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
typedef struct S16 S16;
typedef struct S17 S17;
typedef struct S18 S18;
struct S1 { int f0; int f4; };
struct S2 { S11 *f0; int f4; S4 *f8; int fc; S18 *f10; int unk14; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; int f4; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; };
struct S7 { int f0; int f4; };
struct S8 { int unk0[9]; int f24; int unk28; int f2c; S9 *f30; S9 *fn_004f56e0(void); };
struct S9 { int unk0; int f4; int f8; };
struct S10 { int fn_00523b70(int, int, int); int fn_00523f00(int, int, int, int); };
struct S11 { int unk0; int f4; int unk8[9]; int f2c; S9 *f30; };
struct S12 { int f0; int unk4; int unk8; int unkc; };
struct S13 { int f0; int unk4; };
struct S14 { int f0; int unk4; };
struct S15 { int f0; int unk4; int unk8; int unkc; int fn_00472f20(void); int fn_00472f70(S4 *, int, S4 *); };
struct S16 { int f0; int unk4[106]; int f1ac; int unk1b0; int unk1b4; int fn_004730f0(int, int, int, int, int); };
struct S17 { int unk0[58]; int fe8; };
struct S18 { int unk0[11]; int f2c; };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541ed0;
S17 *fn_005027a0(void);
int __stdcall fn_00512920(int, int, int, int);

S9 *S8::fn_004f56e0(void)
{
    int v0;
    S9 *v1;
    S8 *v2;
    int v3;
    int v4;
    int v5;
    S9 *v6;
    int v7;
    S10 *v8;
    S1 *v9;
    int v10;
    int v11;
    int v12;
    S3 *v13;
    int v14;
    int v15;
    S4 *v16;
    int v17;
    S4 *v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    int v26;
    S11 *v27;
    S5 *v28;
    S6 *v29;
    S7 *v30;
    S11 *v31;
    int v32;
    int v33;
    S9 *v34;
    S9 *v35;
    S2 loc512;
    S12 loc488;
    S13 loc472;
    S14 loc464;
    S15 loc456;
    S16 loc440;

L004f56e0:
    v0 = this->f24;
    v1 = this->f30;
    v2 = this;
    v3 = this->f2c;
    v4 = -1;
    v5 = 0;
    if (v1->f8 <= 0) {
        v35 = v1;
        goto L004f5902;
    }
L004f572b:
    v6 = v1;
L004f572f:
    v7 = v6->f4;
    v8 = (S10 *)((int *)v7)[v5];
    ((int (*)(void))g_00541d94)();
    fn_005027a0();
    v9 = ((S1 * (__stdcall *)(S2 *, int, int))g_00541d18)(&loc512, 9, 0);
    v12 = fn_00512920(v9->f0, v9->f4, v10, v11);
    v13 = ((S3 * (__stdcall *)(int, int, int))g_00541d18)((int)&loc488, 9, 0);
    if (v12 != fn_00512920(v13->f0, v13->f4, v14, v15)) {
        goto L004f58e5;
    }
L004f5798:
    v16 = loc512.f8;
    v17 = loc512.fc;
    v18 = (S4 *)((int)v16 + 1);
    loc512.f8 = v18;
    if (v17 != 0) {
        goto L004f58a8;
    }
L004f57ad:
    if (v18 != 0) {
        goto L004f5836;
    }
L004f57b5:
    (&loc456)->fn_00472f20();
    v19 = (int)v18;
    (&loc456)->fn_00472f70(v18, 2, v18);
    (&loc456)->fn_00472f70((S4 *)1, 2, v18);
    (&loc456)->fn_00472f70(v18, 1, (S4 *)1);
    v20 = g_00541d98;
    v25 = -1;
    loc440.f0 = (int)&g_00541ed0;
    loc512.f10->f2c = (&loc440)->fn_004730f0(((int (__stdcall *)(int, S4 *, int))v20)(0x12, v18, ((int (__stdcall *)(int, S4 *, S4 *, S4 *, S4 *))v20)(0x13, v18, v18, v18, v18) & 0xff) & 0xff, v21, v22, v23, v24);
L004f5836:
    if (v26 < 0) {
        goto L004f58e5;
    }
L004f583c:
    if ((int)v18 > 4) {
        goto L004f58e5;
    }
L004f5845:
    v27 = loc512.f0;
    if (v27->f2c != 0) {
        goto L004f587d;
    }
L004f5850:
    v28 = ((S5 * (__stdcall *)(int, int, int))g_00541d18)((int)&loc464, 0, 0x99);
    v8->fn_00523f00(v28->f0, v28->f4, v21, v22);
    v27->f4 = 1;
    goto L004f58e5;
L004f587d:
    v29 = ((S6 * (__stdcall *)(int, int))g_00541d18)((int)&loc488, 0xd1);
    v8->fn_00523b70(v29->f0, v29->f4, v21);
    v27->f4 = 1;
    goto L004f58e5;
L004f58a8:
    if (v17 != 1) {
        goto L004f58e5;
    }
L004f58ad:
    if ((int)v18 < 0) {
        goto L004f58e5;
    }
L004f58b1:
    if ((int)v18 > 4) {
        goto L004f58e5;
    }
L004f58b6:
    v30 = ((S7 * (__stdcall *)(int, int, int))g_00541d18)((int)&loc472, 0, 0x99);
    v8->fn_00523f00(v30->f0, v30->f4, v21, v22);
    loc512.f8->f4 = 1;
L004f58e5:
    v31 = loc512.f0;
    v32 = loc512.f4;
    v33 = v32 + 1;
    v34 = v31->f30;
    loc512.f4 = v33;
    if (v33 < v34->f8) {
        v6 = v34;
        goto L004f572f;
    }
L004f58fe:
    v35 = v34;
L004f5902:
    return v35;
}
