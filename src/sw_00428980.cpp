// 0x00428980 OPEN flags=/O2 size=560
// OPEN: DIFFERENT size differs: the object's function "?fn_00428980@S7@@QAEXXZ" is 512 bytes, declared 560; DISTANCE order=140 size=48 slots=5 regs_local=20 regs_eval=15 bytes=403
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
struct S1 { int f0; S5 *f4; };
struct S2 { S5 *f0; int unk4; };
struct S3 { int unk0[86]; int f158; };
struct S4 { int unk0[86]; int f158; };
struct S5 { S8 *fn_00425590(int, int, int, int, int, int, int); };
struct S6 { int unk0[86]; S10 *f158; };
struct S7 { int unk0; int f4; int unk8; S8 *fc; void fn_00428980(void); };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S9 { int f0; S5 *f4; int f8; int fc; int f10; };
struct S10 { int unk0[41]; int fa4; };
extern int g_00541918;
extern int g_00541cfc;
extern int g_00541d00;
extern int g_00541d04;
extern int g_00541d08;
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
int fn_00427350(S9 *);
S5 *fn_005272b0(int);
extern "C" __declspec(dllimport) int rand(void);
extern "C" __declspec(dllimport) int srand(int);
extern "C" __declspec(dllimport) int time(int);

void S7::fn_00428980(void)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    S5 *v20;
    int v21;
    int v22;
    S5 *v23;
    S5 *v24;
    int v25;
    S5 *v26;
    S5 *v27;
    S5 *v28;
    int v29;
    int v30;
    S8 *v31;
    int v32;
    S2 loc28;
    S9 loc20;

L00428980:
    v0 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc28);
    v1 = g_00541cfc;
    loc20.f0 = v0->f0;
    loc20.f4 = v0->f4;
    ((S3 * (*)(void))v1)();
    v2 = ((int (*)(void))g_00541d00)() << 5;
    ((S4 * (*)(void))v1)();
    loc28.f0 = (S5 *)(((int (*)(void))g_00541d04)() << 5);
    srand(time(0));
    ((int (*)(void))g_00541d94)();
    if (!((char (__stdcall *)(int, int))g_00541d98)(0x19, 0)) {
        v3 = 0;
        goto L00428a1c;
    }
L00428a17:
    v3 = 1;
L00428a1c:
    if (!v3) {
        goto L00428a3f;
    }
L00428a26:
    v4 = rand();
    v5 = rand();
    v8 = v5;
    v9 = 0x64;
    v10 = v5 >> 0x1f;
    v11 = v4 % 0x64 + 0x19;
    goto L00428a56;
L00428a3f:
    v6 = rand();
    v7 = rand();
    v8 = v7;
    v9 = 0xc8;
    v10 = v7 >> 0x1f;
    v11 = v6 % 0xc8 + 0x19;
L00428a56:
    v12 = v8 % v9 + 0x19;
    v13 = rand();
    v14 = v13 ^ (v13 >> 0x1f);
    v15 = v14 - (v13 >> 0x1f);
    v16 = v15 & 3;
    v17 = v16 ^ (v13 >> 0x1f);
    v18 = v17 - (v13 >> 0x1f);
    if ((unsigned int)v18 > 3) {
        goto L00428ab7;
    }
L00428a70:
    switch (v18) {
    case 0:
        goto L00428a77;
    case 1:
        goto L00428a7f;
    case 2:
        goto L00428a91;
    case 3:
        goto L00428aa3;
    }
L00428a77:
    v19 = loc20.f0 + v11;
    goto L00428aa9;
L00428a7f:
    loc20.f0 -= v11;
    v20 = (S5 *)((int)loc20.f4 + v12);
    goto L00428ab3;
L00428a91:
    loc20.f0 += v11;
    v20 = (S5 *)((int)loc20.f4 + v12);
    goto L00428ab3;
L00428aa3:
    v19 = loc20.f0 - v11;
L00428aa9:
    loc20.f0 = v19;
    v20 = (S5 *)((int)loc20.f4 - v12);
L00428ab3:
    loc20.f4 = v20;
L00428ab7:
    v21 = loc20.f0;
    if (v21 >= 0) {
        v22 = v21;
        goto L00428ac5;
    }
L00428abf:
    loc20.f0 = 0;
    v22 = 0;
L00428ac5:
    v23 = loc20.f4;
    if ((int)v23 >= 0) {
        v24 = v23;
        goto L00428ad3;
    }
L00428acd:
    loc20.f4 = 0;
    v24 = 0;
L00428ad3:
    if (v22 <= v2) {
        v25 = v22;
        goto L00428ae1;
    }
L00428adb:
    loc20.f0 = v2;
    v25 = v2;
L00428ae1:
    v26 = loc28.f0;
    if ((int)v24 <= (int)v26) {
        v27 = v24;
        goto L00428aef;
    }
L00428ae9:
    loc20.f4 = v26;
    v27 = v26;
L00428aef:
    ((S6 * (*)(void))g_00541cfc)();
    if (!((int (__stdcall *)(int, int))g_00541d08)(v25 >> 4, (int)v27 >> 4)) {
        goto L00428b20;
    }
L00428b13:
    fn_00427350(&loc20);
L00428b20:
    ((int (*)(void))g_00541d94)();
    v28 = fn_005272b0(0x54);
    loc28.f0 = v28;
    if (!v28) {
        goto L00428b76;
    }
L00428b47:
    v31 = v28->fn_00425590(this->f4, loc20.f8, loc20.fc, 1, ((int (__stdcall *)(int, int, int, int))g_00541d98)(0x19, 0, 1, 1) & 0xff, v29, v30);
    goto L00428b78;
L00428b76:
    v31 = 0;
L00428b78:
    this->fc = v31;
    v32 = -1;
    v31->vf5();
    return;
}
