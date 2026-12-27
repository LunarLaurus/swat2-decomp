// 0x00431fc0 OPEN flags=/O2 size=660
// OPEN: DIFFERENT size differs: the object's function "?fn_00431fc0@@YAHXZ" is 624 bytes, declared 660; DISTANCE order=166 size=36 slots=3 regs_local=24 regs_eval=6 bytes=466
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0[17]; int f44; };
struct S2 { int unk0[72]; int f120; };
struct S3 { int unk0[72]; int f120; };
struct S4 { int unk0[249]; int f3e4; int f3e8; int fn_00507340(short); S2 *fn_005086e0(void); S1 *fn_005086f0(void); S3 *fn_00508710(int); };
struct S5 { int unk0; int f4; int f8; int unkc; int unk10; int unk14; int f18; };
struct S6 { int unk0[56]; S7 *fe0; S3 *fe4; };
struct S7 { int fn_00448ec0(int); };
extern int g_00541d94;
extern int g_00541d98;
extern S6 *g_005d23dc;
extern S4 *g_005d2fa0;
int fn_00432260(S1 *);
int fn_00432400(S3 *, S1 *);

int fn_00431fc0(void)
{
    S2 *v0;
    S1 *v1;
    int v2;
    S1 *v3;
    S3 *v4;
    S3 *v5;
    S3 *v6;
    int v7;
    S4 *v8;
    int v9;
    int v10;
    int v11;
    int v12;
    S1 *v13;
    S4 *v14;
    int v15;
    int v16;
    S5 *v17;
    int v18;
    int v19;
    S3 *v20;
    int v21;
    int v22;
    S1 *v23;
    S3 *v24;
    S1 *v25;
    S3 *v26;
    int v27;
    S6 *v28;
    S3 *v29;
    S6 *v30;
    S7 *v31;

L00431fc0:
    v0 = g_005d2fa0->fn_005086e0();
    v1 = g_005d2fa0->fn_005086f0();
    v2 = g_00541d98;
    v3 = v1;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    if (!v1) {
        goto L00432016;
    }
L00432001:
    v7 = v1->f44;
    if (v7 == 6) {
        v24 = 0;
        v25 = v1;
        v26 = 0;
        goto L0043214f;
    }
L0043200d:
    if (v7 == 7) {
        v24 = 0;
        v25 = v1;
        v26 = 0;
        goto L0043214f;
    }
L00432016:
    v8 = g_005d2fa0;
    v9 = v8->f3e8;
    v10 = v9;
    v11 = 0;
    if (v9 <= 0) {
        v23 = v1;
        goto L0043211a;
    }
    v12 = 0;
    v13 = v1;
L00432033:
    if (v6 != 0) {
        v23 = v13;
        goto L0043211a;
    }
L0043203f:
    v14 = g_005d2fa0;
    v15 = 0;
    v16 = v14->f3e4;
    v17 = (S5 *)((int *)v16)[v12];
    v18 = v17->f8;
    v19 = v18;
    if (v18 <= 0) {
        goto L00432101;
    }
L00432065:
    if (v17->f18 != 2) {
        goto L00432101;
    }
L0043206f:
    v20 = g_005d2fa0->fn_00508710(g_005d2fa0->fn_00507340(((short *)v17->f4)[v15]));
    if (v5 != 0) {
        goto L004320bc;
    }
L004320a0:
    if (((char (__stdcall *)(int, int))v2)(0x16, 0) != 0) {
        goto L004320bc;
    }
L004320ac:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
        goto L004320bc;
    }
L004320b8:
    v5 = v20;
L004320bc:
    if (!v20->f120) {
        goto L004320de;
    }
L004320c6:
    if (((char (__stdcall *)(int, int))v2)(0x16, 0) != 0) {
        goto L004320de;
    }
L004320d2:
    if (!((char (__stdcall *)(int, int))v2)(0x18, 0)) {
        goto L004320f5;
    }
L004320de:
    v21 = v15 + 1;
    v15 = v21;
    if (v21 < v19) {
        goto L00432065;
    }
L004320f3:
    goto L00432101;
L004320f5:
    v4 = v20;
    v6 = (S3 *)1;
L00432101:
    v22 = v11 + 1;
    v11 = v22;
    if (v22 < v10) {
        v12 = v22;
        v13 = v3;
        goto L00432033;
    }
    v23 = v3;
L0043211a:
    if (v5 != 0) {
        goto L0043214b;
    }
L00432122:
    g_005d23dc->fe4 = v5;
    return g_005d23dc->fe0->fn_00448ec0(0xc1);
L0043214b:
    v24 = v4;
    v25 = v23;
    v26 = v5;
L0043214f:
    if (!v25) {
        goto L004321dc;
    }
L00432157:
    v27 = v25->f44;
    if (v27 == 6) {
        goto L00432164;
    }
L0043215f:
    if (v27 != 7) {
        goto L004321dc;
    }
L00432164:
    if (((char (__stdcall *)(int, int))v2)(0x16, 0) != 0) {
        goto L004321dc;
    }
L00432170:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
        goto L004321dc;
    }
L0043217c:
    v28 = g_005d23dc;
    v29 = v28->fe4;
    if (!v29) {
        goto L004321ca;
    }
L0043218c:
    if (v0->f120 != 0) {
        goto L004321ca;
    }
L0043219a:
    v28->fe4 = 0;
    g_005d23dc->fe0->fn_00448ec0(0xc1);
    return fn_00432260(v25);
L004321ca:
    return fn_00432400(v29, v25);
L004321dc:
    if (!v24) {
        goto L00432208;
    }
L004321e2:
    return fn_00432400(g_005d23dc->fe4, ((S1 * (*)(void))g_00541d94)());
L00432208:
    g_005d23dc->fe4 = 0;
    v30 = g_005d23dc;
    v31 = v30->fe0;
    if (v26 != 0) {
        goto L00432236;
    }
L00432229:
    return v31->fn_00448ec0(0xc1);
L00432236:
    v31->fn_00448ec0(0xc1);
    return fn_00432260(((S1 * (*)(void))g_00541d94)());
}
