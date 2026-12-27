// 0x0050eed0 OPEN flags=/O2 size=1083
// OPEN: DIFFERENT size differs: the object's function "?fn_0050eed0@S2@@QAEXXZ" is 928 bytes, declared 1083; DISTANCE order=313 size=155 slots=5 regs_local=45 regs_eval=7 bytes=735
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S3 *f4; };
struct S2 { int unk0[84]; int f150; void fn_0050eed0(void); int fn_0050ff60(int); };
struct S3 { S3 *f0; int unk4; int f8; };
struct S4 { int unk0[114]; int f1c8; int fn_0050a760(int); };
extern int g_00541cf0;
extern int g_00541d28;
extern int g_00541d30;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern int g_00541da0;
extern int g_005d25b0;
extern S4 *g_005d2fa0;
int __stdcall fn_0050cf80(int, int, int);
int __stdcall fn_0050ff30(int);

void S2::fn_0050eed0(void)
{
    S2 *v0;
    S1 *v1;
    int v2;
    S1 *v3;
    int v4;
    S3 *v5;
    S3 *v6;
    S3 *v7;
    S1 *v8;
    S3 *v9;
    S3 *v10;
    S3 *v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    S1 *v17;
    S3 *v18;
    S3 *v19;
    int v20;
    int v21;
    int v22;
    S3 *v23;
    S3 *v24;
    S3 *v25;
    int v26;
    int v27;
    int v28;
    int v29;
    S3 *v30;
    S3 *v31;
    S3 *v32;
    int v33;

L0050eed0:
    v0 = this;
    ((int (*)(void))g_00541d30)();
    v1 = ((S1 * (*)(void))g_00541da0)();
    v2 = g_00541d98;
    v3 = v1;
    v4 = 0;
    v5 = v1->f4;
    if (!v5) {
        v8 = v1;
        goto L0050ef4d;
    }
    v6 = v5;
L0050ef06:
    v7 = v6->f0;
    if (!((int (*)(void))g_00541d94)()) {
        goto L0050ef45;
    }
L0050ef19:
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 0) {
        goto L0050ef45;
    }
L0050ef25:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
        goto L0050ef45;
    }
L0050ef31:
    if (((char (__stdcall *)(int, int))v2)(0x16, 0) != 0) {
        goto L0050ef45;
    }
L0050ef3d:
    v4 = 1;
L0050ef45:
    if (v7 != 0) {
        v6 = v7;
        goto L0050ef06;
    }
L0050ef49:
    v8 = v3;
L0050ef4d:
    v9 = v8->f4;
    if (!v9) {
        v17 = v8;
        goto L0050f06e;
    }
L0050ef58:
    v10 = v9;
    goto L0050ef5e;
L0050ef5a:
    v10 = v11;
L0050ef5e:
    v11 = v10->f0;
    v12 = ((int (*)(void))g_00541d94)();
    if (!v12) {
        goto L0050f05e;
    }
L0050ef79:
    if (((char (__stdcall *)(int, int))v2)(0, 0) == 1) {
        goto L0050ef95;
    }
L0050ef85:
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 2) {
        goto L0050f05e;
    }
L0050ef95:
    if (!v4) {
        goto L0050f01c;
    }
L0050efa3:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
        goto L0050effa;
    }
L0050efa9:
    if (((char (__stdcall *)(int, int))v2)(0x16, 0) == 1) {
        goto L0050efc5;
    }
L0050efb5:
    if (((char (__stdcall *)(int, int))v2)(0x43, 0) != 1) {
        goto L0050f05e;
    }
L0050efc5:
    ((int (__stdcall *)(int, int))g_00541d9c)(0x41, 1);
    fn_0050cf80(((int (__stdcall *)(int))g_00541d94)(((int (__stdcall *)(int))g_00541d94)(4)), v13, v14);
    v15 = g_005d2fa0->f1c8;
    goto L0050f02e;
L0050effa:
    if (g_005d2fa0->f1c8 != 0) {
        goto L0050f05e;
    }
L0050f009:
    if (!g_005d25b0) {
        goto L0050f05e;
    }
L0050f012:
    fn_0050ff30(v12);
    goto L0050f05e;
L0050f01c:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 1) {
        goto L0050f045;
    }
L0050f022:
    v15 = g_005d2fa0->f1c8;
L0050f02e:
    if (v15 != 0) {
        goto L0050f05e;
    }
L0050f032:
    if (!g_005d25b0) {
        goto L0050f05e;
    }
L0050f03b:
    fn_0050ff30(v12);
    goto L0050f05e;
L0050f045:
    v16 = g_00541d94;
    fn_0050cf80(((int (__stdcall *)(int))v16)(((int (__stdcall *)(int))v16)(0x24)), v13, v14);
L0050f05e:
    if (v11 != 0) {
        goto L0050ef5a;
    }
L0050f06a:
    v17 = v3;
L0050f06e:
    if (g_005d2fa0->f1c8 != 0) {
        goto L0050f216;
    }
L0050f082:
    v18 = v17->f4;
    if (!v18) {
        goto L0050f303;
    }
L0050f08d:
    v19 = v18;
    goto L0050f093;
L0050f08f:
    v19 = v11;
L0050f093:
    v11 = v19->f0;
    v20 = ((int (*)(void))g_00541d94)();
    if (!v20) {
        goto L0050f202;
    }
L0050f0ac:
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 7) {
        goto L0050f115;
    }
L0050f0b8:
    if (((char (__stdcall *)(int, int))v2)(0x1d, 0) != 5) {
        goto L0050f115;
    }
L0050f0c4:
    if (((char (__stdcall *)(int, int))v2)(0x16, 0) != 0) {
        goto L0050f115;
    }
L0050f0d0:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
        goto L0050f115;
    }
L0050f0dc:
    this->f150 += 1;
    fn_0050cf80(v20, v20, 0x24);
    ((int (__stdcall *)(int, int))g_00541d9c)(0x45, 1);
    if (((char (__stdcall *)(int, int))v2)(0x3f, 0) == -1) {
        goto L0050f202;
    }
L0050f110:
    goto L0050f1e9;
L0050f115:
    if (!v20) {
        goto L0050f202;
    }
L0050f11d:
    if (v4 != 0) {
        goto L0050f202;
    }
L0050f129:
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 7) {
        goto L0050f202;
    }
L0050f139:
    if (((char (__stdcall *)(int, int))v2)(0x1b, 0) != 1) {
        goto L0050f202;
    }
L0050f149:
    if (((char (__stdcall *)(int, int))v2)(0x16, 0) != 0) {
        goto L0050f202;
    }
L0050f159:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
        goto L0050f202;
    }
L0050f169:
    v21 = ((int (__stdcall *)(int, int))g_00541d28)(0x30, 0);
    ((int (__stdcall *)(int, int))g_00541d30)(v21, ((int (__stdcall *)(int, int))g_00541d28)(0x31, 0));
    if (!((int (*)(void))g_00541cf0)()) {
        goto L0050f202;
    }
L0050f197:
    v22 = ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
        goto L0050f202;
    }
L0050f1ad:
    if (((char (__stdcall *)(int, int))v2)(0x16, 0) != 0) {
        goto L0050f202;
    }
L0050f1b9:
    this->f150 += 1;
    fn_0050cf80(v20, v22, 0x24);
    ((int (__stdcall *)(int, int))g_00541d9c)(0x45, 1);
    if (((char (__stdcall *)(int, int))v2)(0x3f, 0) == -1) {
        goto L0050f202;
    }
L0050f1e9:
    g_005d2fa0->fn_0050a760(((int (__stdcall *)(int, int))v2)(0x3f, 0) & 0xff);
L0050f202:
    if (v11 != 0) {
        goto L0050f08f;
    }
L0050f20e:
    return;
L0050f216:
    v23 = v17->f4;
    if (!v23) {
        goto L0050f2a9;
    }
    v24 = v23;
L0050f221:
    v25 = v24->f0;
    if (!((int (*)(void))g_00541d94)()) {
        goto L0050f2a1;
    }
L0050f237:
    if (v4 != 1) {
        goto L0050f2a1;
    }
L0050f23e:
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 7) {
        goto L0050f2a1;
    }
L0050f24a:
    if (((char (__stdcall *)(int, int))v2)(0x45, 0) != 0) {
        goto L0050f2a1;
    }
L0050f256:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 0) {
        goto L0050f2a1;
    }
L0050f262:
    if (((char (__stdcall *)(int, int))v2)(0x41, 0) == 1) {
        goto L0050f286;
    }
L0050f26e:
    if (((char (__stdcall *)(int, int))v2)(0x1b, 0) == 1) {
        goto L0050f286;
    }
L0050f27a:
    if (((char (__stdcall *)(int, int))v2)(0x33, 0) != 1) {
        goto L0050f2a1;
    }
L0050f286:
    v26 = g_00541d94;
    fn_0050cf80(((int (__stdcall *)(int))v26)(((int (__stdcall *)(int))v26)(5)), v28, v29);
L0050f2a1:
    if (v25 != 0) {
        v24 = v25;
        goto L0050f221;
    }
L0050f2a9:
    v30 = v3->f4;
    if (!v30) {
        goto L0050f303;
    }
    v31 = v30;
L0050f2b4:
    v32 = v31->f0;
    v33 = ((int (*)(void))g_00541d94)();
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 0) {
        goto L0050f2ff;
    }
L0050f2cf:
    if (!v4) {
        goto L0050f2ef;
    }
L0050f2dd:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 1) {
        goto L0050f2ff;
    }
L0050f2e3:
    v0->fn_0050ff60(v33);
    goto L0050f2ff;
L0050f2ef:
    if (((char (__stdcall *)(int, int))v2)(0x18, 0) != 1) {
        goto L0050f2ff;
    }
L0050f2f5:
    fn_0050ff30(v33);
L0050f2ff:
    if (v32 != 0) {
        v31 = v32;
        goto L0050f2b4;
    }
L0050f303:
    return;
}
