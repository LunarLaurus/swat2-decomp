// 0x00427030 OPEN flags=/O2 size=800
// OPEN: DIFFERENT size differs: the object's function "?fn_00427030@S4@@QAEXXZ" is 640 bytes, declared 800; DISTANCE order=283 size=160 slots=6 regs_local=26 regs_eval=17 bytes=514
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; int unk8[11]; int f34; int unk38; int f3c; };
struct S4 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; void fn_00427030(void); };
struct S5 { int fn_0040a0e0(int, int); int fn_00425590(int, int, int, int, int, int, int); int fn_0043f260(S4 *, int, int); };
struct S6 { int unk0[87]; int f15c; };
extern int g_00541c38;
extern int g_00541ce4;
extern int g_00541ce8;
extern int g_00541d18;
extern S6 *g_005d2fa0;
int fn_004915e0(int, int);
S5 *fn_005272b0(int);
extern "C" __declspec(dllimport) int rand(void);

void S4::fn_00427030(void)
{
    int v0;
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
    S5 *v14;
    S5 *v15;
    S5 *v16;
    S5 *v17;
    int v18;
    S5 *v19;
    S5 *v20;
    S5 *v21;
    S5 *v22;
    int v23;
    S2 loc80;
    S1 loc72;
    S3 loc64;

L00427030:
    v0 = 0;
    v1 = rand();
    ((int (__stdcall *)(S1 *))g_00541d18)(&loc72);
    v2 = loc72.f0;
    v3 = loc72.f4;
    loc80.f0 = v2;
    loc80.f4 = v3;
    if ((unsigned int)(((((v1 ^ (v1 >> 0x1f)) - (v1 >> 0x1f)) & 7) ^ (v1 >> 0x1f)) - (v1 >> 0x1f)) > 7) {
        goto L00427114;
    }
L00427091:
    switch (((((v1 ^ (v1 >> 0x1f)) - (v1 >> 0x1f)) & 7) ^ (v1 >> 0x1f)) - (v1 >> 0x1f)) {
    case 0:
        goto L00427098;
    case 1:
        goto L004270a0;
    case 2:
        goto L004270a8;
    case 3:
        goto L004270b4;
    case 4:
        goto L004270ce;
    case 5:
        goto L004270d6;
    case 6:
        goto L004270f0;
    case 7:
        goto L004270fc;
    }
L00427098:
    v5 = v3 - 0xa0;
    goto L00427110;
L004270a0:
    v4 = v3 - 0xa0;
    goto L004270ba;
L004270a8:
    loc80.f0 = v2 + 0xa0;
    goto L00427114;
L004270b4:
    v4 = v3 + 0xa0;
L004270ba:
    loc80.f4 = v4;
    loc80.f0 += 0xa0;
    goto L00427114;
L004270ce:
    v5 = v3 + 0xa0;
    goto L00427110;
L004270d6:
    loc80.f4 = v3 + 0xa0;
    loc80.f0 -= 0xa0;
    goto L00427114;
L004270f0:
    loc80.f0 = v2 - 0xa0;
    goto L00427114;
L004270fc:
    loc80.f0 = v2 - 0xa0;
    v5 = loc80.f4 - 0xa0;
L00427110:
    loc80.f4 = v5;
L00427114:
    ((int (*)(S1 *, S2 *, int, int, S3 *))g_00541ce8)(&loc72, &loc80, 0x10, 0x10, &loc64);
    v6 = g_00541ce4;
    if (!((int (*)(S3 *))v6)(&loc64)) {
        v11 = v2;
        v12 = v3;
        goto L00427177;
    }
    v7 = v2;
    v8 = v3;
L0042714b:
    if (!fn_004915e0(loc64.f0, loc64.f4)) {
        v11 = v7;
        v12 = v8;
        goto L00427177;
    }
L00427161:
    v9 = loc64.f0;
    v10 = loc64.f4;
    if (((int (*)(S3 *))v6)(&loc64) != 0) {
        v7 = v9;
        v8 = v10;
        goto L0042714b;
    }
    v11 = v9;
    v12 = v10;
L00427177:
    v0 = ((int (__stdcall *)(int, int))g_00541c38)(loc72.f0, loc72.f4);
    if (!(v0 == ((int (__stdcall *)(int, int))g_00541c38)(v11, v12))) {
        goto L004272aa;
    }
L004271b9:
    v13 = rand();
    if (!(((((v13 ^ (v13 >> 0x1f)) - (v13 >> 0x1f)) & 1) ^ (v13 >> 0x1f)) - (v13 >> 0x1f))) {
        goto L0042723d;
    }
L004271cf:
    v14 = fn_005272b0(0x18);
    v15 = v14;
    loc64.f3c = 0;
    if (!v14) {
        v23 = 0;
        goto L00427317;
    }
L004271eb:
    v16 = fn_005272b0(0x54);
    v17 = v16;
    v0 = 1;
    if (!v16) {
        goto L00427223;
    }
L0042720a:
    v18 = v16->fn_00425590(this->f8, v11, v12, 1, this->f1c, 1, 1);
    goto L00427225;
L00427223:
    v18 = 0;
L00427225:
    v23 = v14->fn_0043f260(this, v18, 0);
    goto L00427317;
L0042723d:
    v19 = fn_005272b0(0x18);
    v17 = v19;
    loc64.f3c = 2;
    if (!v19) {
        goto L00427315;
    }
L0042725c:
    v20 = fn_005272b0(0x24);
    v15 = v20;
    v0 = 2;
    if (!v20) {
        goto L00427298;
    }
L00427277:
    loc64.f3c = 2;
    v23 = v19->fn_0043f260(this, v20->fn_0040a0e0(this->f8, 0x1388), 0);
    goto L00427317;
L00427298:
    loc64.f3c = 2;
    v23 = v19->fn_0043f260(this, 0, 0);
    goto L00427317;
L004272aa:
    v21 = fn_005272b0(0x18);
    v17 = v21;
    loc64.f3c = 4;
    if (!v21) {
        goto L00427315;
    }
L004272c7:
    v22 = fn_005272b0(0x24);
    v15 = v22;
    v0 = 4;
    if (!v22) {
        goto L00427303;
    }
L004272e2:
    loc64.f3c = 4;
    v23 = v21->fn_0043f260(this, v22->fn_0040a0e0(this->f8, 0x1388), 0);
    goto L00427317;
L00427303:
    loc64.f3c = 4;
    v23 = v21->fn_0043f260(this, 0, 0);
    goto L00427317;
L00427315:
    v23 = 0;
L00427317:
    this->f10 = v23;
    return;
}
